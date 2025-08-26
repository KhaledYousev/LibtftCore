/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjaradat <kjaradat@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:34:22 by kjaradat          #+#    #+#             */
/*   Updated: 2025/08/26 17:34:22 by kjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memmove(void *dst, const void *src, size_t len)
{
		unsigned char       *d = (unsigned char *)dst;
		const unsigned char *s = (const unsigned char *)src;

		if (!dst && !src)
				return (NULL);
		if (d > s)
		{
				while (len > 0)
				{
						len--;
						d[len] = s[len];
				}
				return (dst);
		}
		while (len > 0)
		{
				*d++ = *s++;
				len--;
		}
		return (dst);
}
