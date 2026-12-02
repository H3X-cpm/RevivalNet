#ifndef NETWORK_H
#define NETWORK_H

int download_file(const char* url, const char* dest_path);
int post_webhook(const char* url, const char* json_payload);

#endif
