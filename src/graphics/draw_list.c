#include "draw_list.h"
#include <stdlib.h>
#include <string.h>

static DrawList s_lists[2];
static int32_t s_building = 0;
static int32_t s_published = -1;

void drawListBegin(void) {
    s_lists[s_building].count = 0;
}

DrawCommand* drawListAppend(void) {
    DrawList* list = &s_lists[s_building];
    if (list->count == list->capacity) {
        int32_t capacity = list->capacity ? list->capacity * 2 : 256;
        DrawCommand* grown = (DrawCommand*)realloc(list->commands, capacity * sizeof(DrawCommand));
        if (grown == NULL) {
            return NULL;
        }
        list->commands = grown;
        list->capacity = capacity;
    }
    memset(&list->commands[list->count], 0, sizeof(DrawCommand));
    return &list->commands[list->count++];
}

void drawListPublish(void) {
    s_published = s_building;
    s_building ^= 1;
    s_lists[s_building].count = 0;
}

const DrawList* drawListCurrent(void) {
    return (s_published < 0) ? NULL : &s_lists[s_published];
}
