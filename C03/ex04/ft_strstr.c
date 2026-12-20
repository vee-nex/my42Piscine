/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:38:13 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/06 02:50:33 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//KO(failed)!!
char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (!to_find[i])
		return (str);
	while (str[i] != 0)
	{
		while (to_find[j] && str[i] == to_find[j])
		{
			j++;
			i++;
		}
		if (to_find[j] == '\0')
		{
			return (&str[i - j]);
		}
		j = 0;
		i++;
	}
	return (0);
}

#include <stdio.h>
#include <bsd/string.h>
int main(int argc, char **argv)
{
	//"an" "anasdasd"
	printf("%s\n", ft_strstr(argv[1], argv[2]));
}