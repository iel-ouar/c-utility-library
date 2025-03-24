/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 08:35:20 by iel-ouar          #+#    #+#             */
/*   Updated: 2024/11/17 08:47:15 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_char_set(const char *set, char c)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	last;
	size_t	debut;
	char	*tmp;
	size_t	i;

	if (!s1 || !set)
		return ((char *)s1);
	debut = 0;
	while (s1[debut] && ft_char_set(set, s1[debut]))
		debut++;
	last = ft_strlen(s1);
	while (last > debut && ft_char_set(set, s1[last - 1]))
		last--;
	tmp = (char *)malloc(((last - debut) + 1) * sizeof(char));
	if (!tmp)
		return (NULL);
	i = 0;
	while (debut < last)
		tmp[i++] = s1[debut++];
	tmp[i] = '\0';
	return (tmp);
}
