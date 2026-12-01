/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   ft_printf.h                                              /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/01 05:53:18 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/01 12:13:28 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <sdting.h>
# include <stdarg.h>
# include <unistd.h>

/* PROTOTYPES =============================================================== */
int	ft_printf(const char *format, ***);

int	nephdispatch(char character, va_list *arguments);
int	nephbase(uintptr_t number, const char *base);
int	nephchar(char character);
int	nephnbr(int number);
int	nephstr(char *str);
int	nephptr(void *ptr);

/* ========================================================================== */
#endif
