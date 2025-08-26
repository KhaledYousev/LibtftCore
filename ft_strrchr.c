/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjaradat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 17:40:31 by kjaradat          #+#    #+#             */
/*   Updated: 2025/08/17 17:40:31 by kjaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
char *ft_strrchr(const char *s, int c)
{
		char ch;
		char *last;
		ch = (char)c;
		last = NULL;
		while (*s)
		{
				if (*s == ch)
				last = (char *)s;
				s++;
		}
		if (ch == '\0')
		return ((char *)s);
		return (last);
}