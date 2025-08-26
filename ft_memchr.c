/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjaradat <kjaradat@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:45:32 by kjaradat          #+#    #+#             */
/*   Updated: 2025/08/26 17:45:32 by kjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n)
{
		const unsigned char *ptr;
		unsigned char byte;
		size_t i;
		ptr = (const unsigned char *)s;
		byte = (unsigned char)c;
		i = 0;
		while (i < n)
		{
				if (ptr[i] == byte)
				return ((void *)(ptr + i));
				i++;
		}
		return (NULL);
}
