/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:21:44 by nodellao          #+#    #+#             */
/*   Updated: 2026/12/31 16:06:12 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

#include <stdio.h>
#include <limits.h>
#include "ft_printf.h" 

#define TEST(fmt, ...) ft_printf("out: |"); ft_printf("|, ret: %i\n", ft_printf(fmt, __VA_ARGS__)); \
printf("out: |"); printf("|, ret: %i\n", printf(fmt, __VA_ARGS__));

 int main()
{
	int x;
	TEST("%+p", &x)
}

// TEST("%p", NULL) 
// TEST("%.p", NULL)
// TEST("%. abc", 0)
// TEST("%+p", &x)