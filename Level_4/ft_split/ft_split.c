/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: columbux <columbux@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/21 16:58:50 by columbux          #+#    #+#             */
/*   Updated: 2024/03/21 17:27:35 by columbux         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_sep(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

int	count_words(char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && is_sep(*str))
			str++;
		if (*str)
			count++;
		while (*str && !is_sep(*str))
			str++;
	}
	return (count);
}

char	*word_dup(char *str, int len)
{
	char	*word;
	int		i;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char *str)
{
	char	**split;
	int		j;
	int		len;

	split = malloc(sizeof(char *) * (count_words(str) + 1));
	if (!split)
		return (NULL);
	j = 0;
	while (*str)
	{
		while (*str && is_sep(*str))
			str++;
		len = 0;
		while (str[len] && !is_sep(str[len]))
			len++;
		if (len > 0)
			split[j++] = word_dup(str, len);
		str += len;
	}
	split[j] = NULL;
	return (split);
}
