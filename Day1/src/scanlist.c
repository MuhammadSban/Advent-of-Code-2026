#include <stdio.h>
#include <stdlib.h>
#include "scanlist.h"



int *most_common(void)
{
    int *hash;
    int buf;
    int *max;
    int *max_ind;
    int temp;
    int temp_ind;
    int indint;
    int val;
    hash = calloc(1000, sizeof(int));
    max = calloc(3, sizeof(int));

    // max[0] = INT32_MAX;
    // max[1] = INT32_MAX;
    // max[2] = INT32_MAX;

    max_ind = calloc(3, sizeof(int));
    FILE *fptr = fopen("src/inputs/input", "r");

    while(fscanf(fptr, "%d\n", &buf) > 0){
        hash[buf]++;
    }

    fclose(fptr);
    for(int i = 0; i < 1000; i++)
    {
        val = hash[i];
        indint = i;
        for(int j = 0; j < 3; j++)
        {
            if(val > max[j])
            {
                temp = max[j];
                max[j] = val;
                val = temp;

                temp_ind = max_ind[j];
                max_ind[j] = indint;
                indint = temp_ind;
            }
        }
    }
    free(hash);
    free(max);
    return max_ind;
}

int *least_common(void)
{
    int *hash;
    int buf;
    int *min;
    int *min_ind;
    int temp;
    int temp_ind;
    int indint;
    int val;
    hash = calloc(1000, sizeof(int));
    min = calloc(3, sizeof(int));

    min[0] = INT32_MAX;
    min[1] = INT32_MAX;
    min[2] = INT32_MAX;

    min_ind = calloc(3, sizeof(int));
    FILE *fptr = fopen("src/inputs/input", "r");

    while(fscanf(fptr, "%d\n", &buf) > 0){
        hash[buf]++;
    }

    fclose(fptr);
    for(int i = 0; i < 1000; i++)
    {
        val = hash[i];
        indint = i;
        for(int j = 0; j < 3; j++)
        {
            if(val < min[j] && val != 0)
            {
                temp = min[j];
                min[j] = val;
                val = temp;

                temp_ind = min_ind[j];
                min_ind[j] = indint;
                indint = temp_ind;
            }
        }
    }
    free(hash);
    free(min);
    return min_ind;
}