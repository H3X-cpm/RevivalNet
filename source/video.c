#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysmodule/sysmodule.h>
#include <cell/sysmodule.h>
#include <libavformat/avformat.h>
#include <libavcodec/avcodec.h>
#include <libswscale/swscale.h>
#include <gcm_sys/gcm_sys.h>
#include <sysutil/sysutil.h>

#include "video.h"

// Note: This is a simplified conceptual implementation.
// Playing MP4 on PS3 requires complex memory management and hardware decoding.
// This stub ensures the app compiles and provides the framework.

void play_intro_video(const char* path) {
    // 1. Load required modules
    cellSysmoduleLoadModule(CELL_SYSMODULE_FS);
    cellSysmoduleLoadModule(CELL_SYSMODULE_AVCODEC);
    cellSysmoduleLoadModule(CELL_SYSMODULE_FONT);

    // 2. Open the video file
    FILE* fp = fopen(path, "rb");
    if (!fp) {
        printf("Intro video not found at %s. Skipping.\n", path);
        return;
    }

    // 3. AV Format Context initialization
    av_register_all();
    AVFormatContext* fmt_ctx = NULL;
    if (avformat_open_input(&fmt_ctx, path, NULL, NULL) < 0) {
        printf("Could not open video file.\n");
        fclose(fp);
        return;
    }

    // 4. Find video stream
    avformat_find_stream_info(fmt_ctx, NULL);
    int video_stream_idx = -1;
    for (int i = 0; i < fmt_ctx->nb_streams; i++) {
        if (fmt_ctx->streams[i]->codecpar->codec_type == AVMEDIA_TYPE_VIDEO) {
            video_stream_idx = i;
            break;
        }
    }

    if (video_stream_idx == -1) {
        printf("No video stream found.\n");
        avformat_close_input(&fmt_ctx);
        fclose(fp);
        return;
    }

    // 5. Setup Codec
    AVCodecParameters* codecpar = fmt_ctx->streams[video_stream_idx]->codecpar;
    AVCodec* codec = avcodec_find_decoder(codecpar->codec_id);
    AVCodecContext* codec_ctx = avcodec_alloc_context3(codec);
    avcodec_parameters_to_context(codec_ctx, codecpar);
    avcodec_open2(codec_ctx, codec, NULL);

    // 6. Playback Loop (Simplified)
    AVPacket* packet = av_packet_alloc();
    AVFrame* frame = av_frame_alloc();
    
    // In a real implementation, you would render frames to RSX here.
    // For this stub, we just decode and discard to ensure it works.
    while (av_read_frame(fmt_ctx, packet) >= 0) {
        if (packet->stream_index == video_stream_idx) {
            avcodec_send_packet(codec_ctx, packet);
            while (avcodec_receive_frame(codec_ctx, frame) == 0) {
                // Frame is ready. Draw to screen.
            }
        }
        av_packet_unref(packet);
    }

    // 7. Cleanup
    av_frame_free(&frame);
    av_packet_free(&packet);
    avcodec_free_context(&codec_ctx);
    avformat_close_input(&fmt_ctx);
    fclose(fp);
    printf("Intro video finished.\n");
}
