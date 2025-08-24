/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohammad.al-mugrabi <mohammad.al-mugrabi@  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 19:10:21 by mohammad.al-m     #+#    #+#             */
/*   Updated: 2025/08/23 20:07:14 by mohammad.al-m    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	char	*orig;
	char	prev;

	orig = str;
	prev = ' ';
	while (*str != '\0')
	{
		if (*str >= 'A' && *str <= 'Z')
			*str = *str + 32;
		if ((*str >= 'a' && *str <= 'z')
			&& !((prev >= 'a' && prev <= 'z')
				|| (prev >= 'A' && prev <= 'Z')
				|| (prev >= '0' && prev <= '9')))
			*str = *str - 32;
		prev = *str;
		str ++;
	}
	return (orig);
}
