/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:18:31 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/17 17:37:23 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

long	ft_atoi(char *str)
{
	int		i;
	long	result;
	int		sign;

	i = 0;
	result = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i++] == '-')
			sign = -1;
	}
	if (str[i] == '\0')
		return (2147483649);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (2147483649);
		result = result * 10 + (str[i++] - '0');
		if (result * sign > 2147483647 || result * sign < -2147483648)
			return (2147483649);
	}
	return (result * sign);
}
