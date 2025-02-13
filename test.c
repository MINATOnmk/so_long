#include "mlx.h"
#include <stdio.h>

int main(void)
{
    void *mlx;
    void *img = NULL; // Intentionally set to NULL

    mlx = mlx_init();
    if (!mlx)
    {
        printf("Failed to initialize MLX\n");
        return (1);
    }

    printf("Calling mlx_destroy_image(NULL)...\n");
    mlx_destroy_image(mlx, img); // Test NULL behavior

    printf("No crash! mlx_destroy_image(NULL) seems safe.\n");
    return (0);
}