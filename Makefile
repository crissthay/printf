NAME = 	libftprintf.a
CC = cc
FLAGS = -Wall -Wextra -Werror 
SRCS = ft_printf.c chk_type.c printstr.c printchr.c unsnbr.c \
printnbr.c printx.c printpointer.c 

OBJS = $(SRCS:.c=.o)

all: $(NAME)
	
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean fclean all re