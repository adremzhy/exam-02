/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fprime.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: columbux <columbux@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/30 03:35:54 by ahiguera          #+#    #+#             */
/*   Updated: 2024/05/23 17:30:20 by columbux         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int	n;
	int	i;

	if (argc == 2)
	{
		n = atoi(argv[1]);
		if (n == 1)
			printf("1");
		i = 2;
		while (n > 1)
		{
			if (n % i == 0)
			{
				printf("%d", i);
				n /= i;
				if (n > 1)
					printf("*");
			}
			else if (i > n / i)
				i = n;
			else
				i++;
		}
	}
	printf("\n");
	return (0);
}
