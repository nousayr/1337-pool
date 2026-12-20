/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 20:59:53 by nodellao          #+#    #+#             */
/*   Updated: 2026/10/29 15:14:09 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	size_t		i;
	int			sign;
	long		val;

	i = 0;
	sign = 1;
	val = 0;
	while ((str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		val = (val * 10) + (str[i] - '0');
		i++;
	}
	return (sign * (int)val);
}
// #include <stdio.h>
// #include <string.h>
// int main()
// {
//     // printf("INT_MAX : %i\n", atoi("2147483647"));
//     // printf("INT_MAX : %i\n", ft_atoi("2147483647"));
//     // printf("\n");

//     // printf("INT_MAX + 10 : %i\n", atoi("2147483657"));
//     // printf("INT_MAX + 10 : %i\n", ft_atoi("2147483657"));
//     // printf("\n");

//     // printf("INT_MIN : %i\n", atoi("-2147483648"));
//     // printf("INT_MIN : %i\n", ft_atoi("-2147483648"));
//     // printf("\n");

//     // printf("INT_MIN - 10 : %i\n", atoi("-2147483658"));
//     // printf("INT_MIN - 10 : %i\n", ft_atoi("-2147483658"));
//     // printf("\n");

//     // printf("ZERO : %i\n", atoi("0"));
//     // printf("ZERO : %i\n", ft_atoi("0"));
//     // printf("\n");

//     // printf("zero : %i\n", atoi("0"));
//     // printf("zero : %i\n", ft_atoi("0"));
//     // printf("\n");

//     // printf("positive : %i\n", atoi("1337"));
//     // printf("positive : %i\n", ft_atoi("1337"));
//     // printf("\n");

//     // printf("negative : %i\n", atoi("-1337"));
//     // printf("negative : %i\n", ft_atoi("-1337"));
// }