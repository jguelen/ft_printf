/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 09:22:02 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/29 16:11:12 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>

# define PRINTF_SPECLIST "cspdiuxX%"
# define PRINTF_FLAGS "0-#+ "
# define HEXA_UP "0123456789ABCDEF"
# define HEXA_LOW "0123456789abcdef"
# define HEX_LEN 16

typedef enum e_printf_spec
{
	PRINTF_NOSPEC	= 0,
	PRINTF_CHAR		= 1,
	PRINTF_STRING	= 2,
	PRINTF_POINTER	= 3,
	PRINTF_INT		= 4,
	PRINTF_UINT		= 5,
	PRINTF_HEXA_LOW	= 6,
	PRINTF_HEXA_UP	= 7,
	PRINTF_PERCENT	= 8
}	t_printf_spec;

typedef enum e_printf_flags
{
	PRINTF_NOFLAG	= 0,
	PRINTF_PLUS		= 1,
	PRINTF_MINUS	= 2,
	PRINTF_SPACE	= 4,
	PRINTF_ZERO		= 8,
	PRINTF_HASHTAG	= 16,
	PRINTF_DOT		= 32,
}	t_printf_flags;

typedef union u_printf_var
{
	char			c;
	char			*s;
	void			*p;
	int				i;
	unsigned int	u;
}	t_printf_var;

typedef struct s_printf_format
{
	t_printf_flags	flags;
	t_printf_spec	spec;
	t_printf_var	var;
	int				precision;
	int				prefix_len;
	int				total_len;
	int				minwidth;
	char			*prefix;
}	t_printf_format;

int	ft_printf(const char *s, ...);

#endif
