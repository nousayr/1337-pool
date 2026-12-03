#include "push_swap.h"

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
    while (av[i])
    {
        str = ft_split(av[i]);
        if (!str || !check_argument(str, &a, &flag, &bench))
        return (1);
        i++;
        ft_free_all(str, len_strs(str));        
    }
    return (0);
}
