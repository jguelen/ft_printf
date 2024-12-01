CC = cc
AR = ar
ARFLAGS = rcs
CFLAGS = -Wall -Wextra -Werror
NAME = libftprintf.a
SOURCES = 
BONUSSOURCES = 
BONUSOBJ = $(BONUSSOURCES:.c=.o)
OBJECTS = $(SOURCES:.c=.o)
LIBDIR = ./libft/
LIBFT = libft.a

all: $(NAME)

$(NAME): $(OBJECTS)
	$(AR) $(ARFLAGS) $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -o $@ -c $<

clean:
	rm -f $(OBJECTS) $(BONUSOBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean	all

bonus: $(OBJECTS) $(BONUSOBJ)
	$(AR) $(ARFLAGS) $(NAME) $^

.PHONY: all clean fclean re bonus
