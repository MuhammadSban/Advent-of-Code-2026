#include <stdio.h>
#include <stdlib.h>
#include "scanlist.h"



int *most_common(void)
{
    int *hash;
    int buf;
    int *max;
    int temp;
    hash = calloc(1000, sizeof(int));
    max = calloc(3, sizeof(int));
    FILE *fptr = fopen("src/inputs/input", "r");

    while(fscanf(fptr, "%d\n", &buf) > 0){
        hash[buf]++;
    }

    fclose(fptr);
    for(int i = 0; i < 1000; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(hash[i] > max[j])
            {
                temp = hash[i];
                hash[i] = max[j];
                max[j] = temp;
            }
        }
    }
    free(hash);
    return max;
}
