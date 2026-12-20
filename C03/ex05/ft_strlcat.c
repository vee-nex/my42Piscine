/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cialpayd <cialpayd@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:02:52 by cialpayd          #+#    #+#             */
/*   Updated: 2026/12/06 02:50:25 by cialpayd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//KO(failed)!!
unsigned int	str_len(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	dest_len;
	unsigned int	src_len;

	i = 0;
	dest_len = str_len(dest);
	src_len = str_len(src);
	if (size <= dest_len)
		return (src_len + size);
	while (src[i] != '\0' && i < size - 1)
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';
	return (dest_len + src_len);
}

#include <stdio.h>

int main(void)
{
	char str[32] = "Cihan";

	char *str2 = "Aaaaaaaaaaaaaaaaaaaaaaaaaa";
	int result = strlcat(str, str2, 3);
	printf("result	: %d\n", result);
	printf("dest	: %s\n", str);
	printf("dest_len %d\n", str_len(str));
	
}