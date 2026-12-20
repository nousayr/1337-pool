
#include "push_swap.h"

void ft_rrb(t_list **a, t_bench *bench)
{
    revers_rotate_stack(a);
    bench->rrb++;
    write(1, "rrb\n", 4);
    bench->total_ops++;
}

void ft_rb(t_list **a, t_bench *bench)
{
    rotate_stack(a);
    bench->rb++;
    write(1, "rb\n", 3);
    bench->total_ops++;
}

void ft_rra(t_list **a, t_bench *bench)
{
    revers_rotate_stack(a);
    bench->rra++;
    write(1, "rra\n", 4);
    bench->total_ops++;
}

void ft_ra(t_list **a, t_bench *bench)
{
    rotate_stack(a);
    bench->ra++;
    write(1, "ra\n", 3);
    bench->total_ops++;
}

void ft_pb(t_list **a, t_list **b, t_bench *bench)
{
    ft_lstadd_front(b, first_node(a));
    write(1, "pb\n", 3);
    bench->pb++;
    bench->total_ops++;
}

void ft_pa(t_list **a, t_list **b, t_bench *bench)
{
    ft_lstadd_front(a, first_node(b));
    write(1, "pa\n", 3);
    bench->pa++;
    bench->total_ops++;
}
