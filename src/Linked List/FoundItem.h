#ifndef FOUNDITEM_H
#define FOUNDITEM_H

struct FoundItem {
    int tag;
    char itemName[100];
    char category[50];
    char color[50];
    char locationFound[100];
    char dateFound[30];
    char description[250];
    char status[20];
};

#endif
