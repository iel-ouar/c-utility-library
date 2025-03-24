/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 18:53:32 by iel-ouar          #+#    #+#             */
/*   Updated: 2024/11/16 22:31:04 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	ld;
	size_t	ls;
	size_t	i;
	size_t	j;

	ls = ft_strlen(src);
	if (!dst && dstsize == 0)
		return (ls);
	ld = ft_strlen(dst);
	i = ld;
	j = 0;
	if (dstsize <= ld)
		return (ls + dstsize);
	while (src[j] && i < dstsize - 1)
	{
		dst[i] = src[j];
		j++;
		i++;
	}
	dst[i] = '\0';
	return (ls + ld);
}
