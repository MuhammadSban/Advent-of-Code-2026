#include <stdio.h>

int main(int argc, char **argv){

    int most[3] = {0, 0, 0};

    most = mostcommon();

    printf("%d\n", most[0] * most[1] * most[1])
    return 0;
}