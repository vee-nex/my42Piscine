/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:55:13 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/07 18:59:06 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	nbr;

	i = 0;
	nbr = 1;
	if (nb == 0 || power == 0)
		return (1);
	if (power < 0)
		return (0);
	while (i < power)
	{
		nbr *= nb;
		i++;
	}
	return (nbr);
}
