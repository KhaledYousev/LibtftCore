/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjaradat <kjaradat@student.42amman.com>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 17:35:19 by kjaradat          #+#    #+#             */
/*   Updated: 2025/08/17 17:35:19 by kjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
char  *ft_strchr(const char *s, int c)
{
		char  ch;
		ch = (char)c;
		while (*s)
		{
				if (*s == ch)
				return ((char *)s);
				s++;
		}
		if (ch == '\0')
		return ((char *)s);
		return (NULL);
}