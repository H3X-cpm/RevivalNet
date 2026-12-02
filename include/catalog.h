#ifndef CATALOG_H
#define CATALOG_H

typedef struct {
    char title_id[16];
    char name[128];
    char category[32];
    char dns_primary[32];
    char dns_secondary[32];
    char patch_url[256];
} GameEntry;

int fetch_catalog(GameEntry* games, int max_games);

#endif
