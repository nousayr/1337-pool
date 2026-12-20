#include "push_swap.h"

int check_is_duplicate(t_list *a)
{
    t_list *save;
    while (a)
    {
        save = a->next;
        while (save)
        {
            if (a->content == save->content)
            {
                return (0);
            }
            save = save->next;
        }
        a = a->next;
    }
    return (1);
}

float disorder(t_list *a)
{
	float dis;
	float max;
	t_list *save;

	dis = 0;
	max = 0;
	while (a)
	{
		save = a->next;
		while (save)
		{
			if (a->content > save->content)
			{
				dis++;
			}
			max++;
			save = save->next;
		}
		a = a->next;
	}
	return (dis / max);
}

void insilaiz_bench(t_bench *n, t_list **a)
{
	n->disorder = disorder(*a);
    n->total_ops = 0;
	n->sa = 0;
	n->sb = 0;
	n->ss = 0;
	n->pa = 0;
	n->pb = 0;
	n->ra = 0;
	n->rb = 0;
	n->rr = 0;
	n->rra = 0;
	n->rrb = 0;
	n->rrr = 0;
}

void ft_organize(t_list **a, int flag, int bench)
{
	t_bench *n;
    t_list *b;

    b = NULL;
    n = malloc(sizeof(t_bench));
    insilaiz_bench(n, a);
    if (n->disorder == 0)
        return ;
	if (flag == 1)
		selection(a, &b, n);
	else if (flag == 2)
		shunck(a, &b, n);
	else if (flag == 3)
		radix(a, &b, n);
    else
    {
        if (n->disorder < 0.2)
            selection(a, &b, n);
        else if (n->disorder < 0.5)
            shunck(a, &b, n);
        else
            radix(a, &b, n);
    }
	if (bench == 1)
		bench_mode(n, flag);
}

int main(int ac, char **av)
{
    int i;
    int flag;
    int bench;
    char **str;
    t_list *a;

    i = 1;
    flag = 0;
    bench = 0;
    a = NULL;
    while (i < ac)
    {
        str = ft_split(av[i]);
        if (!check_argument(str, &a, &flag, &bench))
            return (1);
        i++;
        ft_free_all(str, len_strs(str));        
    }
    if (!a || !check_is_duplicate(a))
        return (ft_lstclear(&a), write(2, "Error\n", 6), 1);
	if (disorder(a) == 0)
		return (ft_lstclear(&a), 0);
    ft_organize(&a, flag, bench);
    ft_lstclear(&a);
    return (0);
}
