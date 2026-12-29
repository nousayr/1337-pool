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
// int main()
// {
//     int c = 1;
//     ft_test(c, 9, 1, 2, 3, 4, 5, 6);
// }

#include <stdio.h>
int main()
{
	printf("%i", printf("[%7s]\n", "hello"));
}



static int	ft_mang_null(t_flags flags)
{
	char	*s;
	int		len;
	int		count;
	int		check;

	if (flags.dot == 1 && flags.precision < 6)
		return (pading_space(flags.width));
	s = "(null)";
	len = 6;
	count = 0;
	if (flags.width > len && flags.minus == 0)
	{
		check = pading_space(flags.width - len);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = write(1, s, len);
	if (check == -1)
		return (-1);
	count += check;
	if (flags.minus == 1 && flags.width > len)
	{
		check = pading_space(flags.width - len);
		if (check == -1)
			return (-1);
		count += check;
	}
	return (count);
}