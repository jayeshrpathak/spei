#include <stdio.h>

int main() {
    double plot_sq_m = 2000.0;
    double tile_sq_cm = 50.0;
    double plot_sq_cm = plot_sq_m * 10000.0; /* 1 sq m = 100 * 100 = 10000 sq cm */
    double num_tiles = plot_sq_cm / tile_sq_cm;

    printf("Plot Area     : %.0f sq m (%.0f sq cm)\n", plot_sq_m, plot_sq_cm);
    printf("Tile Area     : %.0f sq cm\n", tile_sq_cm);
    printf("Tiles Needed  : %.0f\n", num_tiles);
    return 0;
}
