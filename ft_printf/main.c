/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niro <niro@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:21:44 by nodellao          #+#    #+#             */
/*   Updated: 2027/01/01 07:31:09 by niro             ###   ########.fr       */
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
	TEST("%. abc", 0)
}

// TEST("%p", NULL) 
// TEST("%.p", NULL)
// TEST("%. abc", 0)
// TEST("%+p", &x)