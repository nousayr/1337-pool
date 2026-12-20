#include "push_swap.h"

size_t max_lops(t_list *a)
{
	size_t n;
	size_t len;

    if (!a)
        return (0);
	n = a->index;
	len = 0;
	while (a)
	{
		if (n < a->index)
			n = a->index;
		a = a->next;
	}
	while (n > 0)
	{
		len++;
		n /= 2;
	}
	return len;
}

void radix(t_list **a, t_list **b, t_bench *bench)
{
    size_t max;
    size_t bit;
    size_t len;

    bit = 0;
    pased_index(*a);
    max = max_lops(*a);
	while (max > 0)
	{
		len = ft_lstsize(*a);
		while (len > 0)
		{
			if (disorder(*a) == 0)
				break ;
			if ((((*a)->index >> bit) & 1) == 0)
                ft_pb(a, b, bench);
			else
                ft_ra(a, bench);
			len--;
		}
		while (*b)
            ft_pa(a, b, bench);
		bit++;
		max--;
	}
}
