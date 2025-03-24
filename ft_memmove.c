/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/27 11:27:57 by iel-ouar          #+#    #+#             */
/*   Updated: 2024/11/12 18:41:11 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char	*tmpdst;
	unsigned char	*tmpsrc;

	if (!dst && !src)
		return (NULL);
	tmpdst = (unsigned char *)dst;
	tmpsrc = (unsigned char *)src;
	if (tmpdst < tmpsrc)
	{
		while (len--)
			*tmpdst++ = *tmpsrc++ ;
	}
	else
	{
		tmpsrc = tmpsrc + len;
		tmpdst = tmpdst + len;
		while (len--)
			*(--tmpdst) = *(--tmpsrc);
	}
	return (dst);
}
