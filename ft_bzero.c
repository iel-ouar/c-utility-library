/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/27 11:27:19 by iel-ouar          #+#    #+#             */
/*   Updated: 2024/11/19 09:16:31 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char unsigned	*tmp;
	size_t			i;

	tmp = (unsigned char *)s;
	i = 0;
	while (n > i)
	{
		tmp[i] = 0;
		i++;
	}
}
