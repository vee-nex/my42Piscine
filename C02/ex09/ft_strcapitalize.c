/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:29:42 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/03 16:19:08 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_lowercase_alpha(char c)
{
	if (c >= 'a' && c <= 'z')
	{
		return (1);
	}
	return (0);
}

int	is_uppercase_alpha(char c)
{
	if (c >= 'A' && c <= 'Z')
	{
		return (1);
	}
	return (0);
}

int	is_alphanumeric(char c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'))
	{
		return (1);
	}
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		if ((is_alphanumeric(str[i - 1]) == 0) && is_lowercase_alpha(str[i]))
		{
			str[i] -= 32;
		}
		else if ((is_alphanumeric(str[i - 1])) && is_uppercase_alpha(str[i]))
		{
			str[i] += 32;
		}
		i++;
	}
	return (str);
}
