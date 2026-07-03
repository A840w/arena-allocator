#include "arena.h"
#include <stdlib.h>
#include <stdint.h>

void Aint(Arena *arena, size_t size){
   arena->base = (char*)malloc(size);
   arena->size= size;
   arena-> offset=0;
}

static size_t align_up(size_t ptr, size_t align) {
   size_t mod = ptr % align;
   return mod ? ptr + (align - mod) : ptr;

}

void* Aalloc(Arena *arena, size_t size){
size_t aligned = align_up(arena->offset, 16);
if(aligned + size > arena->size) return NULL;
void* ptr = arena->base + aligned;
arena->offset = aligned + size;
return ptr;
}

void Areset(Arena *arena){
   arena->offset=0;
}

void Afree(Arena *arena){
    free(arena->base);
    arena->base = NULL;
    arena->offset = 0;
    arena->size = 0;
}
