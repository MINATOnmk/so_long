#include <libc.h>
#include "mlx.h"

int main()
{
	void *ptr= mlx_init();
	void *ptr1= mlx_new_window(ptr, 5120/2.1,2880/2.1,"amine_zamale");
	mlx_clear_window(ptr, ptr1);
	mlx_loop(ptr);
	}
