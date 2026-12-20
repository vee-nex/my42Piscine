/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:05:41 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/09 08:13:43 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	n;
	int	result;

	result = 0;
	n = 1;
	while (nb > result)
	{
		result = n * n;
		n++;
	}
	if (nb == result)
	{
		return (n - 1);
	}
	else if (nb == 1)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
