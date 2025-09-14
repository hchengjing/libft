/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chao <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/19 21:49:57 by chao              #+#    #+#             */
/*   Updated: 2024/06/20 20:53:06 by chao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	numlength(long n)
{
	long	len;

	len = 0;
	if (!n)
		return (1);
	if (n < 0)
	{
		n *= -1;
		len = len + 1;
	}
	while (n > 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		len;
	char	*new;
	long	nbr;

	nbr = n;
	len = numlength(nbr);
	new = malloc(sizeof(char) * (len + 1));
	if (!new)
		return (NULL);
	if (nbr < 0)
	{
		new[0] = '-';
		nbr *= -1;
	}
	if (!nbr)
		new[0] = '0';
	new[len] = '\0';
	while (nbr > 0)
	{
		new[len - 1] = nbr % 10 + 48;
		nbr = nbr / 10;
		len--;
	}
	return (new);
}

/*int	main(void)
{
	int n = 123;
	printf("This is the number: %s", ft_itoa(n));
}*/
