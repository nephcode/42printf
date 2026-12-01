/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   neph_dispatch.c                                          /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/01 08:42:58 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/01 09:23:51 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "../ft_printf.h"

/* ************************************************************************** */
int	neph_dispatch(char character, va_list args)
{
	if (character == '%')
		return (nephchar('%'));
	else if (character == 'c')
		nephchar();
	else if (character == 'd')
		nephnbr();
	else if (character == 'i')
		nephnbr();
	else if (character == 'u')
		nephbase();
	else if (character == 'x')
		nephbase();
	else if (character == 'X')
		nephbase();
	else if (character == 's')
		nephstr();
	else if (character == 'p')
		nephptr();
	return (0);
}
/* ************************************************************************** */
/* please let me code this with switch/case
/* ************************************************************************** */
