/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   nephdispatch.c                                           /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/01 08:42:58 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/04 15:56:00 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "../ft_printf.h"

/* ************************************************************************** */
int	nephdispatch(char character, va_list *arguments)
{
	if (character == '%')
		return (nephchar('%'));
	if (character == 'a')
		return (nephstr("my awesome 42"));
	if (character == 'c')
		return (nephchar(va_arg(*arguments, int)));
	if (character == 'd' || character == 'i')
		return (nephnbr(va_arg(*arguments, int)));
	if (character == 'u')
		return (nephbase(va_arg(*arguments, unsigned int), "0123456789"));
	if (character == 'x')
		return (nephbase(va_arg(*arguments, unsigned int), "0123456789abcdef"));
	if (character == 'X')
		return (nephbase(va_arg(*arguments, unsigned int), "0123456789ABCDEF"));
	if (character == 's')
		return (nephstr(va_arg(*arguments, char *)));
	if (character == 'p')
		return (nephptr(va_arg(*arguments, void *)));
	return (-1);
}
/* ************************************************************************** */
/* please let me code this with switch/case --------------------------------- */
/* ************************************************************************** */
