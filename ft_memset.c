/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjaradat <kjaradat@student.42amman.com>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 19:13:25 by kjaradat          #+#    #+#             */
/*   Updated: 2025/08/10 19:13:25 by kjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void *ft_memset(void *b, int c, size_t len)
{
		unsigned char *ptr;
		size_t i;
		ptr = (unsigned char *)b;
		i = 0;
		while (i < len)
		{
				ptr[i] = (unsigned char)c;
				i++;
		}
		return (b);
}
