/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:48:25 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/04 19:23:57 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//FYI: This excercise didn't pass the moulinette. (Got KO) !!
void	print_hexadecimal(int hex)
{
	char	*hexadecimal;

	hexadecimal = "0123456789abcdef";
	write(1, &hexadecimal[hex], 1);
}

void	deci_to_hex(int dec)
{
	char	remainder;
	char	quotient;

	quotient = dec / 16;
	remainder = dec % 16;
	print_hexadecimal(quotient);
	print_hexadecimal(remainder);
}

int	is_non_printable(unsigned char c)
{
	if ((c >= 0 && c <= 31) || c == 127)
	{
		return (1);
	}
	else if ((c < 0 || c > 31) || c > 127)
	{
		return (0);
	}
	return (0);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (is_non_printable(str[i]))
		{
			write(1, "\\", 1);
			deci_to_hex(str[i]);
		}
		else
		{
			write(1, &str[i], 1);
		}
		i++;
	}
}
