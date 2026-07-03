#include <stdio.h>
 #include "arena.h"

int main(){
    Arena arena;
    Aint(&arena,1024*1024);
    int *num = (int*)Aalloc(&arena, sizeof(int*) * 4);
    num[0] = 10;
    num[1] = 20;
    printf("%d %d\n", num[0], num[1]);

    int *num2 = (int*)Aalloc(&arena, sizeof(int*) * 4);
    num2[0] = 30;
    num2[1] = 40;
    printf("%d %d\n", num2[0], num2[1]);
    Areset(&arena);
    Afree(&arena);
    return 0;
 }
