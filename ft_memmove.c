/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chao <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/28 15:37:28 by chao              #+#    #+#             */
/*   Updated: 2024/06/17 18:57:38 by chao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*tdest;
	char	*tsrc;
	size_t	i;

	tdest = ((char *)dest);
	tsrc = ((char *)src);
	i = 0;
	if (dest == NULL && src == NULL)
		return (NULL);
	if (tdest <= tsrc)
	{
		while (n--)
		{
			tdest[i] = tsrc[i];
			i++;
		}
	}
	else if (tdest > tsrc)
	{
		while (n-- > 0)
			tdest[n] = tsrc[n];
	}
	return (dest);
}
