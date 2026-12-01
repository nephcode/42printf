/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   ft_printf.h                                              /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/01 05:53:18 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/01 06:02:16 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */

#ifndef FR_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <unistd.h>

/* PROTOTYPES =============================================================== */
int	nephchar(int character);
int	nephbase(int base);
int	nephnbr(int number);
int	nephstr(int str);
int	nephptr(int *c);

int	neph_dispatch(arg...);
/* ========================================================================== */
#endif
