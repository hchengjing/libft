/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chao <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 13:12:01 by chao              #+#    #+#             */
/*   Updated: 2024/06/21 19:18:37 by chao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_substrings(char const *s, char c)
{
	int	i;
	int	count;
	int	track;

	i = 0;
	count = 0;
	track = 0;
	if (!s)
		return (0);
	while (s[i] != '\0')
	{
		if (s[i] != c && track == 0)
		{
			track = 1;
			count++;
		}
		else if (s[i] == c)
			track = 0;
		i++;
	}
	return (count);
}

static char	**free_mem(char **new)
{
	int	i;

	i = 0;
	if (new)
	{	
		while (new[i] != NULL)
		{
			free(new[i]);
			i++;
		}
		free(new);
	}
	return (NULL);
}

static char	*fill_substrings(char const *s, char c)
{
	char	*substring;
	int		i;
	int		length;

	i = 0;
	length = 0;
	while (s[length] && s[length] != c)
		length++;
	substring = (char *)malloc(sizeof(char) * (length + 1));
	while (!substring)
		return (NULL);
	while (i < length)
	{
		substring[i] = s[i];
		i++;
	}
	substring[i] = '\0';
	return (substring);
}

char	**ft_split(char const *s, char c)
{
	int		num;
	char	**new;
	int		start;
	int		i;

	num = count_substrings(s, c);
	new = (char **)ft_calloc(sizeof(char *), num + 1);
	if (!new)
		return (NULL);
	start = 0;
	i = 0;
	while (s[start] != '\0')
	{
		while (s[start] != '\0' && s[start] == c)
			start++;
		if (s[start] == '\0')
			break ;
		new[i] = fill_substrings(s + start, c);
		if (!new[i])
			return (free_mem(new));
		start += ft_strlen(new[i]);
		i++;
	}
	new[i] = NULL;
	return (new);
}

/*#include <stdio.h>
{
	int	i = 0;
	int	start = 0;
	char	*og_str = "the";
	char	**new;

	new = ft_calloc(sizeof(char *), count_substrings(og_str, ' ') + 1);
	while (og_str[start])
	{
		new[i] = fill_substrings(og_str + start, ' ');
		start += ft_strlen(new[i]);
		i++;
		while (og_str[start] && og_str[start] == ' ')
			start++;
	}
	return (0);
}
 s is NULL;
 s is "\0"
 c is '\0'
 s is only c
int	main(void)
{
	char	**split;
	split = ft_split("     |||split ||   this   pls", '|');
	for (int i = 0; split[i]; i++)
	{
		printf("'%s'\n", split[i]);
		free(split[i]);
	}
	free(split);
	return (0);
}
*/
