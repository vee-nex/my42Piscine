/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 09:51:32 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/09 02:13:59 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//KO(failed)!!
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_str_check(char *base)
{
	int	i;
	int	j;

	if (base[0] == '\0' || base[1] == '\0')
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j + 1])
		{
			if (base[i] == base[j])
			{
				return (0);
			}
			j++;
		}
		i++;
	}
	return (i);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	nb;
	int		len;

	if (!ft_str_check(base))
		return ;
	if (nbr == 0)
	{
		ft_putchar(base[0]);
		return ;
	}
	nb = (long)nbr;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb != 0)
	{
		len = ft_strlen(base);
		if (nb / len != 0)
			ft_putnbr_base(nb / len, base);
		ft_putchar(base[nb % len]);
	}
}

#include <stdio.h>
int main(void)
{
	ft_putnbr_base(137, "Cihan");	
}