#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 2) 
        return 0;

    int n = atoi(argv[1]);
    unsigned long long nums[n-1];

    nums[0] = 1; nums[1] = 1;

    for (int i = 2; i < n+2; i++) {
        nums[i] = nums[i-1] + nums[i-2];
        printf("%lld ", nums[i-2]);
    }
    printf("\n");

    return 0;
}
