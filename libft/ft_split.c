/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 17:12:36 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/19 01:08:56 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_sep(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int	count_words(char const *s)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && is_sep(s[i]))
			i++;
		if (s[i])
			count++;
		while (s[i] && !is_sep(s[i]))
			i++;
	}
	return (count);
}

static char	**free_all(char **tab, int i)
{
	while (i >= 0)
		free(tab[i--]);
	free(tab);
	return (NULL);
}

static char	*get_word(char const *s, int *pos)
{
	char	*word;
	int		start;
	int		len;
	int		i;

	while (s[*pos] && is_sep(s[*pos]))
		(*pos)++;
	start = *pos;
	while (s[*pos] && !is_sep(s[*pos]))
		(*pos)++;
	len = *pos - start;
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
		word[i++] = s[start++];
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s)
{
	char	**tab;
	int		words;
	int		i;
	int		pos;

	if (!s)
		return (NULL);
	words = count_words(s);
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < words)
	{
		tab[i] = get_word(s, &pos);
		if (!tab[i])
			return (free_all(tab, i - 1));
		i++;
	}
	tab[i] = NULL;
	return (tab);
}

/*#include <stdio.h>

int	main(void)
{
	char **res;
	int i;

	res = ft_split("  Hello  world 42  ", ' ');
	if (!res)
		return (1);
	i = 0;
	while (res[i])
	{
		printf("word[%d] = '%s'\n", i, res[i]);
		i++;
	}
	i = 0;
	while (res[i])
		free(res[i++]);
	free(res);
	return (0);
}*/