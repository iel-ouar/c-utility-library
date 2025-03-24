/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/27 11:27:35 by iel-ouar          #+#    #+#             */
/*   Updated: 2024/11/12 15:05:29 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*tmpd;
	unsigned char	*tmps;
	size_t			i;

	if (!dst && !src)
		return (NULL);
	i = 0;
	tmpd = (unsigned char *)dst;
	tmps = (unsigned char *)src;
	if (dst != src)
	{
		while (i < n)
		{
			tmpd[i] = tmps[i];
			i++;
		}
	}
	return (dst);
}
