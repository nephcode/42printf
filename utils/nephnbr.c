/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   nephnbr.c                                                /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/01 04:15:10 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/01 23:43:57 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "../ft_printf.h"

/* PROG ********************************************************************* */
int	nephnbr(int number)
{
	int	result;
	int	count;

	count = 0;
	if (number < -2147483647)
		return (nephstr("-2147483648"));
	if (number < 0)
	{
		count = nephchar('-');
		if (count == -1)
			return (-1);
		number = -number;
	}
	if (number >= 10)
	{
		result = nephnbr(number / 10);
		if (result == -1)
			return (-1);
		count += result;
	}
	result = nephchar((number % 10) + '0');
	if (result == -1)
		return (-1);
	return (count + result);
}

/* ************************************************************************** */
/* ************************************************************************** */
