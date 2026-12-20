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
	float disorder;
	int total_ops;
	int sa;
	int sb;
	int ss;
	int pa;
	int pb;
	int ra;
	int rb;
	int rr;
	int rra;
	int rrb;
	int rrr;
}t_bench;

/*bench*/

void	ft_putnbr(int n);
void write_float(float f, int precision);
void write_operators(t_bench *n);
void bench_mode(t_bench *n, int flag);

/*checkres*/

int	ft_atoi(char *str, long *val);
void cleaning(t_list **a, char **str);
int	ft_valid(char *str);
int is_flag(char *str, int *flag, int *bench);
int check_argument(char **str, t_list **a, int *flag, int *bench);



/*creat_stack*/

void	ft_lstclear(t_list **lst);
t_list	*ft_lstnew(long content);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstadd_front(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
int	ft_lstsize(t_list *lst);

/*ft_operators*/

void ft_rrb(t_list **a, t_bench *bench);
void ft_rb(t_list **a, t_bench *bench);
void ft_rra(t_list **a, t_bench *bench);
void ft_ra(t_list **a, t_bench *bench);
void ft_pb(t_list **a, t_list **b, t_bench *bench);
void ft_pa(t_list **a, t_list **b, t_bench *bench);

/*help_func*/

size_t	ft_strlen(const char *s);
size_t	len_strs(char **s);
int node_pos(t_list *a, int index);
void pased_index(t_list *a);
int ft_strcmp(char *s1, char *s2);

/*operators*/

t_list *first_node(t_list **a);
void rotate_stack(t_list **a);
void revers_rotate_stack(t_list **a);

/*push_swap*/

int check_is_duplicate(t_list *a);
float disorder(t_list *a);
void ft_organize(t_list **a, int flag, int bench);
void insilaiz_bench(t_bench *n, t_list **a);

/*radix*/

size_t max_lops(t_list *a);
void radix(t_list **a, t_list **b, t_bench *bench);

/*selection*/

t_list *min_elenment(t_list *a);
void selection(t_list **a, t_list **b, t_bench *bench);

/*shunck*/

int	ft_sqrt(int nb);
void last_chunck(t_list **a, t_list **b, t_bench *bench, int i);
void shunck(t_list **a, t_list **b, t_bench *bench);

/*split_argument*/

char	*ft_substr(char const *s, unsigned int start, size_t len);
size_t	count_words(char *s);
void	ft_free_all(char **str, int len);
char	**ft_fill(char *s, char **str);
char	**ft_split(char *s);

#endif