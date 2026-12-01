#include <libmathdx.h>
#include <stdio.h>

int main(void) {
    int version = 0;
    if (mathdxGetVersion(&version) != COMMONDX_SUCCESS) {
        fprintf(stderr, "mathdxGetVersion failed\n");
        return 1;
    }
    printf("libmathdx version: %d\n", version);
    return 0;
}
