#include "push_swap.h"

t_list *min_elenment(t_list *a)
{
    t_list *save;

    if (!a)
        return (NULL);
    save = a;
    while (a)
    {
        if (save->content > a->content)
        {
            save = a;
        }
        a = a->next;
    }
    return (save);
}

void selection(t_list **a, t_list **b, t_bench *bench)
{
    t_list *min;

    pased_index(*a);
    while (*a)
    {
        min = min_elenment((*a));
        while ((*a)->content != min->content)
        {
            if (node_pos(*a, min->index) > (ft_lstsize(*a) / 2))
                ft_rra(a, bench);
            else
                ft_ra(a, bench);
        }
        ft_pb(a, b, bench);
    }
    while (*b)
        ft_pa(a, b, bench);
}