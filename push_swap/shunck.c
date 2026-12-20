#include "push_swap.h"

int	ft_sqrt(int nb)
{
	int	index;

	index = 2;
	while (index * index <= nb)
		index++;
	return (index);
}

void last_chunck(t_list **a, t_list **b, t_bench *bench, int i)
{
	while (*b)
	{
		if ((*b)->index == i)
		{
            ft_pa(a, b, bench);
			i--;
		}
		else
		{
			if (node_pos(*b, i) < ft_lstsize(*b) / 2)
                ft_rb(b, bench);
			else
                ft_rrb(b, bench);
		}
	}
}

void shunck(t_list **a, t_list **b, t_bench *bench)
{
    int i;
	int size_max;
	int sqrtn;

	pased_index(*a);
	i = 0;
	size_max = ft_lstsize(*a);
	sqrtn = ft_sqrt(size_max);
	while (*a)
	{
		if ((*a)->index < sqrtn + i)
		{
            ft_pb(a, b, bench);
			i++;
		}
		else if ((*a)->index >= sqrtn + i)
            ft_ra(a, bench);
	}
	i = size_max - 1;
    last_chunck(a, b, bench, size_max - 1);
}
