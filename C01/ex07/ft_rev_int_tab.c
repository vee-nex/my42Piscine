/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 22:53:51 by cialpayd          #+#    #+#             */
/*   Updated: 2026/11/19 23:08:44 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Got KO(failed) by moulinette :/
void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;

	i = 0;
	size--;
	while (i != size / 2)
	{
		ft_swap(&tab[i], &tab[size - i]);
		i++;
	}
}
