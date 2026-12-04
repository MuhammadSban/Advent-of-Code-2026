#include <stdio.h>
#include <stdlib.h>
#include "colors.h"

int main(int argc, char **argv){
    int dist;

    dist = color_distance();

    printf("%d\n", dist);
    return 0;
}
