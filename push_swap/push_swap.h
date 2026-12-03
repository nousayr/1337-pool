#ifndef PUSH_SWAP
#define PUSH_SWAP

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct s_list
{
	int content;
	int index;
	struct s_list *next;
}t_list;

typedef struct s_bench
{
    char *str;
	size_t total;
	size_t sa;
	size_t sb;
	size_t ss;
	size_t pa;
	size_t pb;
	size_t ra;
	size_t rb;
	size_t rr;
	size_t rra;
	size_t rrb;
	size_t rrr;
}t_bench;

int	ft_valid(char *str);
int	ft_atoi(char *str, long *val);


char	**ft_split(char *s);
void	ft_free_all(char **str, int len);

int check_argument(char **str, t_list **a, int *flag, int *bench);
size_t	len_strs(char **s);



void	ft_lstclear(t_list **lst);
t_list	*ft_lstnew(long content);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstadd_front(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
int	ft_lstsize(t_list *lst);

#endif