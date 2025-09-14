/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chao <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/28 12:28:55 by chao              #+#    #+#             */
/*   Updated: 2024/06/19 17:14:30 by chao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>
//#include <string.h>

/*size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}*/

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(src);
	if (size > 0)
	{
		while (src[i] != '\0' && i < size - 1)
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (len);
}

/*int main(void)
{
    // Test strings
    const char *src = "Hello, world!";
    char dst[100];
    size_t size = 100;

    // Copy the string from src to dst using ft_strlcpy
    size_t copied_len = ft_strlcpy(dst, src, size);

    // Print the copied string and its length
    printf("Copied string: %s\n", dst);
    printf("Length of string it tried to copy: %zu\n", copied_len);

    return 0;
}*/
