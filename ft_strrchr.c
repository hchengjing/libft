/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chao <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/05 20:22:30 by chao              #+#    #+#             */
/*   Updated: 2024/06/05 21:43:38 by chao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char			cc;
	unsigned int	i;
	char			*last;

	i = 0;
	cc = (char) c;
	last = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == cc)
			last = (char *) &s[i];
		i++;
	}
	if (s[i] == cc)
		last = (char *) &s[i];
	return (last);
}
