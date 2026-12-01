/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   nephbase.c                                               /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/01 09:30:02 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/01 10:00:05 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "../ft_printf.h"
#include <stdint.h>

/* ************************************************************************** */

/* nephlen -------------------------------------------------------------------*/
static int	nephlen(const char *str)
{
	int	count;

	count = 0;
	while (str[count])
		count++;
	return (count);
}

/* nephbase ----------------------------- recursive baby ---------------------*/
int	nephbase(uintptr_t number, const char *base)
{
	int	length;
	int	count;
	int	result;

	length = nephlen(base);
	count = 0;
	if (number >= (uintptr_t)length)
	{
		count = nephbase(number / length, base);
		if (count == -1)
			return (-1);
	}
	result = nephchar(base[number % length]);
	if (result == -1)
		;
	return (-1);
	return (count + result);
}
/* ************************************************************************** */
/* ************************************************************************** */
