/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:33:18 by cialpayd          #+#    #+#             */
/*   Updated: 2026/11/24 17:36:10 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

//to display 2 digit integers!
void	ft_print_int(int n)
{
	char	a;
	char	b;

	a = (n / 10) + '0';
	b = (n % 10) + '0';
	write(1, &a, 1);
	write(1, &b, 1);
}

void	ft_print_comb2(void)
{
	int	a;
	int	b;

	a = 0;
	while (a <= 98)
	{
		b = a + 1;
		while (b <= 99)
		{
			ft_print_int(a);
			write(1, " ", 1);
			ft_print_int(b);
			if (!(a == 98 && b == 99))
			{
				write(1, ", ", 2);
			}
			b++;
		}
		a++;
	}
}
