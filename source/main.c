#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysutil/sysutil.h>
#include <net/net.h>
#include <net/netctl.h>

#include "config.h"
#include "video.h"
#include "catalog.h"

// Exit callback for the XMB
static void sys_callback(uint64_t status, uint64_t param, void* userdata) {
    (void)param;
    (void)userdata;
    switch (status) {
        case SYSUTIL_EXIT_GAME:
            exit(0);
            break;
        default:
            break;
    }
}

int main(int argc, char* argv[]) {
    // 1. Initialize System Utilities
    sysUtilRegisterCallback(SYSUTIL_EVENT_SLOT0, sys_callback, NULL);
    sysUtilCheckCallback();

    // 2. Initialize Networking
    sys_net_initialize_network();
    
    // 3. Play Intro Video
    play_intro_video(INTRO_VIDEO_PATH);

    // 4. Fetch Catalog from Cloud
    GameEntry games[100];
    int game_count = fetch_catalog(games, 100);
    if (game_count < 0) {
        printf("Warning: Could not load catalog. Using cached data.\n");
    }

    // 5. Main UI Loop
    while (1) {
        sysUtilCheckCallback();
        
        // --- Draw UI here ---
        // For now, print to console to verify it's working
        // printf("Loaded %d games.\n", game_count);
        
        // Small delay to prevent 100% CPU usage
        sys_timer_usleep(16000); // ~60fps
    }

    sys_net_finalize_network();
    return 0;
}
