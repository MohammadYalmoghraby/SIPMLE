/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohammad.al-mugrabi <mohammad.al-mugrabi@  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 20:41:17 by mohammad.al-m     #+#    #+#             */
/*   Updated: 2025/08/24 18:09:53 by mohammad.al-m    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_hex(int nb)
{
	char	*hex;

	hex = "0123456789abcdef";
	write(1, "\\", 1);
	if (nb >= 16)
	{
		write(1, &hex[nb / 16], 1);
		write(1, &hex[nb % 16], 1);
	}
	else
	{
		write(1, "0", 1);
		write(1, &hex[nb], 1);
	}
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] <= 31 || str[i] >= 127)
			ft_hex((unsigned char)str[i]);
		else
			write(1, &str[i], 1);
		i++;
	}
}
