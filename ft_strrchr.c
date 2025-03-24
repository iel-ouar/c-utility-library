/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 17:04:43 by iel-ouar          #+#    #+#             */
/*   Updated: 2024/11/12 09:31:30 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	if ((char )c == '\0' && s[i] == '\0')
		return ((char *)s + i);
	while (i >= 0)
	{
		if ((char )c == s[i])
			return ((char *)s + i);
		i--;
	}
	return (NULL);
}
