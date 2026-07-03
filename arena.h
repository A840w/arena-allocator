#ifndef ARENA_H
#define ARENA_H

#include <stddef.h>

typedef struct{
    char *base;
    size_t size;
    size_t offset;
} Arena;

void Aint(Arena *arena, size_t size);
void* Aalloc(Arena *arena, size_t size);
void Areset(Arena *arena);
void Afree(Arena *arena);
#endif
