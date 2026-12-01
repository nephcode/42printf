/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   ft_printf.c                                              /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nepcohen <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/11/18 19:16:42 by nepcohen             |#######| |#|/#|    */
/*   Updated: 2026/12/01 19:05:17 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

/* PROG ===================================================================== */

/*  Nephparse ----------------------------------------- Flemme -------------- */
static int	nephparse(const char *format, va_list *arguments)
{
	size_t	index;
	int		count;
	int		result;

	index = 0;
	count = 0;
	while (format[index])
	{
		if (format[index] == '%')
		{
			index++;
			if (!format[index])
				return (-1);
			result = nephdispatch(format[index], arguments);
		}
		else
			result = nephchar(format[index]);
		if (result == -1)
			return (-1);
		count += result;
		index++;
	}
	return (count);
}
/*  Printf ------------------------------------------------------------------ */

int	ft_printf(const char *format, ...)
{
	int		result;
	va_list	arguments;

	if (!format)
		return (-1);
	va_start(arguments, format);
	result = nephparse(format, &arguments);
	va_end(arguments);
	return (result);
}
/*============================================================================*/
/*============================================================================*/
/*============================================================================*/
