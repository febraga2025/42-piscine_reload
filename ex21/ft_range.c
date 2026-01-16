/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 17:42:28 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/09 16:19:16 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*dest;
	int	i;

	if (min >= max)
	{
		return (NULL);
	}
	dest = malloc(sizeof(int) * (max - min));
	if (!dest)
		return (NULL);
	i = 0;
	while (max > min)
	{
		dest[i] = min;
		i++;
		min++;
	}
	return (dest);
}
