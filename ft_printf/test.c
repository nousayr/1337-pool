#include <unistd.h>
#include <stdarg.h>
#include <stdio.h>
#include "ft_printf.h"

void print_list(va_list list)
{
    printf("%u\n",list->fp_offset);
    printf("%u\n",list->gp_offset);
    printf("%p\n",list->overflow_arg_area);
    printf("%i\n",*((int *)list->overflow_arg_area));
    printf("%p\n",list->reg_save_area);
    printf("%i\n",*((int *)list->reg_save_area));
    printf("\n");
}

void ft_test(int n, ...)
{
    int i = 0;
    va_list list;
    va_start(list, n);
        print_list(list);
    while (i < 3)
    {
        printf("%i\n", va_arg(list, int));
        print_list(list);
        i++;
    }
}
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

// int main()
// {
// 	int i = 0;
// 	close(1);
// 	if ((i += write(1, "h", 1)) == -1)
// 	{
// 		open("/dev/pts/0", O_RDWR);
// 		printf("%i", 5);
// 	}
	
// }

#include <stdio.h>
int main()
{
	int n;
	printf("%i", printf("[%.i]\n", 0));
}