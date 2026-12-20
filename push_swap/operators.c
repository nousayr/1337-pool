#include "push_swap.h"

t_list *first_node(t_list **a)
{
    t_list *save;

    if (!a || !(*a))
        return (NULL);
    save = *a;
    *a = (*a)->next;
    save->next = NULL;
    return (save);
}

void rotate_stack(t_list **a)
{
    t_list *save;
    t_list *last;

    if (!a || !(*a) || !(*a)->next)
        return ;
    save = *a;
    *a = (*a)->next;
    last = ft_lstlast(*a);
    last->next = save;
    save->next = NULL;
}

void revers_rotate_stack(t_list **a)
{
    t_list *save;
    t_list *last;

    if (!a || !(*a) || !(*a)->next)
        return ;
    save = *a;
    while (save->next->next)
    {
        save = save->next;
    }
    last = save->next;
    save->next = NULL;
    last->next = *a;
    *a = last;
}
