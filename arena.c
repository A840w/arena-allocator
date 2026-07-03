#include "arena.h"
#include <stdlib.h>
#include <stdint.h>

void Aint(Arena *arena, size_t size){
   arena->base = (char*)malloc(size);
   arena->size= size;
   arena-> offset=0; 
}
