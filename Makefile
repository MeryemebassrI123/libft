NAME=libft.a

CFLAGS=-Wall -Werror -Wextra
AR=ar -rc

SRC=$(wildcard *.c)
OBJS=$(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.c: %.o libft.h
	cc $(CFLAGS) -c $<

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
