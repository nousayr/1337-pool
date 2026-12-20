#include "push_swap.h"

void	ft_putnbr(int n)
{
	long	nb;
	char	c;

	nb = n;
	if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
	else
	{
		c = nb + '0';
		write(2, &c, 1);
	}
}

void write_float(float f, int precision)
{
    int i;
    int int_part;
    float frac;
    int digit;
    char c;

    i = 0;
    int_part = (int)f;
    frac = f - int_part;
    ft_putnbr(int_part);
    write(2, ".", 1);

    while (i < precision)
    {
        frac *= 10;
        digit = (int)frac;
        c = '0' + digit;
        write(2, &c, 1);
        frac -= digit;
        i++;
    }
    write(2, "\n", 1);
}

void write_operators(t_bench *n)
{
    write(2, "[bench] sa:  ", 13);
    ft_putnbr(n->sa);
    write(2, " sb:  ", 6);
    ft_putnbr(n->sb);
    write(2, " ss:  ", 6);
    ft_putnbr(n->ss);
    write(2, " pa:  ", 6);
    ft_putnbr(n->pa);
    write(2, " pb:  ", 6);
    ft_putnbr(n->pb);
    write(2, "\n", 1);
    write(2, "[bench] ra:  ", 13);
    ft_putnbr(n->ra);
    write(2, " rb:  ", 6);
    ft_putnbr(n->rb);
    write(2, " rr:  ", 6);
    ft_putnbr(n->rr);
    write(2, " rra:  ", 7);
    ft_putnbr(n->rra);
    write(2, " rrb:  ", 7);
    ft_putnbr(n->rrb);
    write(2, " rrr:  ", 7);
    ft_putnbr(n->rrr);
    write(2, "\n", 1);
}

void bench_mode(t_bench *n, int flag)
{
    write(2, "[bench] disorder:  ", 19);
    write_float(n->disorder * 100, 2);
    write(2, "[bench] strategy:  ", 19);
    if (flag == 1)
		write(2, "Simple / O(n 2)\n", 16);
    else if (flag == 2)
        write(2, "Medium / n √ n\n", 18);
    else if (flag == 3)
        write(2, "Complex / n log n\n", 18);
    else
    {
        write(2, "Adaptive / ", 12);
        if (n->disorder < 0.2)
            write(2, "O(n 2)\n", 7);
        else if (n->disorder < 0.5)
            write(2, "n √ n\n", 8);
        else
            write(2, "n log n\n", 8);
    }
    write(2, "[bench] total_ops:  ", 20);
    ft_putnbr(n->total_ops);
    write(2, "\n", 1);
    write_operators(n);
}
