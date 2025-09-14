/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chao <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/07 20:51:19 by chao              #+#    #+#             */
/*   Updated: 2024/06/18 18:46:46 by chao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	is_little_found(char *s, char *little, size_t len, size_t i)
{
	size_t	z;

	z = 0;
	while (i < len && little[z] != '\0')
	{
		if (little[z] == s[z])
		{
			z++;
			i++;
		}
		else
			break ;
	}
	if (z == ft_strlen(little))
		return (1);
	return (0);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		if (little[j] == big[i])
		{
			if (is_little_found((char *) &big[i], (char *) little, len, i) == 1)
			{
				return ((char *)&big[i]);
			}
		}	
		i++;
	}
	return (NULL);
}
/*int	main(void)
{
	char *big = "welcome";
	char *littleN = "con";
	char *littleY = "com";
	char *littleE = "";
	char *hello = NULL;
	size_t len = 5;

	printf("%p\n", &big[3]);
	printf("%p\n", ft_strnstr(big, littleY, len));//pointer to c in big, big[3]
	printf("%p\n", ft_strnstr(big, littleN, len));//null
	printf("%p\n", ft_strnstr(big, littleE, len));// pointer to start of big, big[0]
	printf("%p\n", &big[0]);
	printf("%p\n", ft_strnstr(big, hello, len));// little NULL
	return (0);
}*/
