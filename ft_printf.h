/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 09:22:02 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/02 17:25:24 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <limits.h>

# define PRINTF_SPECLIST "cspdiuxX%"
# define PRINTF_FLAGS "#+ -0"
# define HEXA_UP "0123456789ABCDEF"
# define HEXA_LOW "0123456789abcdef"
# define HEX_LEN 16

typedef enum e_printf_spec
{
	PRINTF_NOSPEC		= 0,
	PRINTF_CHARSPEC		= 1,
	PRINTF_STRINGSPEC	= 2,
	PRINTF_POINTERSPEC	= 3,
	PRINTF_INTSPEC		= 4,
	PRINTF_UINTSPEC		= 5,
	PRINTF_HEXA_LOWSPEC	= 6,
	PRINTF_HEXA_UPSPEC	= 7,
	PRINTF_PERCENTSPEC	= 8
}	t_printf_spec;

typedef enum e_printf_flags
{
	PRINTF_NOFLAG		= 0,
	PRINTF_PLUSFLAG		= 1,
	PRINTF_MINUSFLAG	= 2,
	PRINTF_SPACEFLAG	= 4,
	PRINTF_ZEROFLAG		= 8,
	PRINTF_HASHTAGFLAG	= 16,
	PRINTF_DOTFLAG		= 32,
}	t_printf_flags;

typedef union u_printf_var
{
	char			c;
	char			*s;
	void			*p;
	int				i;
	unsigned int	u;
}	t_printf_var;

/*precision and minwith are to store integers but use long
to deal with errors.*/
typedef struct s_printf_format
{
	t_printf_flags	flags;
	t_printf_spec	specifier;
	t_printf_var	var;
	long			precision;
	int				prefix_len;
	int				total_len;
	long			minwidth;
	char			*prefix;
}	t_printf_format;

int	ft_printf(const char *s, ...);

/*ft_printf_parsing*/
__attribute__((format(printf, 1, 2))) int	ft_printf_parsing(const char *s,
		t_printf_format *format, va_list *arg_list);

#endif
