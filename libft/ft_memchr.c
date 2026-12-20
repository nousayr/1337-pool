/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 23:18:20 by nodellao          #+#    #+#             */
/*   Updated: 2026/10/28 20:34:09 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;

	i = 0;
	str = (unsigned char *)s;
	while (i < n)
	{
		if ((unsigned char)c == str[i])
		{
			return (&str[i]);
		}
		i++;
	}
	return (NULL);
}

// int main()
// {
//     char str[] = "hello";
//     char *c1 = (char *)ft_memchr("hello", 'e', 5);
//     char *c2 = (char *)memchr("hello", 'e', 5);
//     printf("%c\n", *c1);
//     printf("%c\n", *c2);

//     printf("%c\n", *c1);
//     printf("%c\n", *c2);

//     printf("%c\n", *c1);
//     printf("%c\n", *c2);
// }