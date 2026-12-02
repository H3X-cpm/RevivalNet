#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "catalog.h"
#include "network.h"
#include "config.h"

// Minimal JSON parser placeholder
// In production, use jsmn or cJSON.
// This ensures the app compiles.

int fetch_catalog(GameEntry* games, int max_games) {
    // 1. Download the JSON file to the local cache
    int result = download_file(CATALOG_URL, LOCAL_CATALOG_CACHE);
    if (result != 0) {
        printf("Failed to download catalog.\n");
        return -1;
    }

    // 2. Parse the JSON
    FILE* f = fopen(LOCAL_CATALOG_CACHE, "r");
    if (!f) return -1;

    // Simulated parsing logic
    // You would read the file, find keys like "title_id", "name", "dns_primary"
    // and populate the `games` array.

    // For now, we populate a dummy game to test UI
    strcpy(games[0].title_id, "BLES00444");
    strcpy(games[0].name, "Call of Duty: MW2");
    strcpy(games[0].category, "Shooter");
    strcpy(games[0].dns_primary, "192.168.1.100");
    strcpy(games[0].dns_secondary, "8.8.8.8");
    strcpy(games[0].patch_url, "http://your-vps/packages/mw2.pkg");

    fclose(f);
    return 1; // Return 1 game found
}
