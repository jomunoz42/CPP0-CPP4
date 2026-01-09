
NAME = manager

CC = c++
FLAGS = -Iinc -Wall -Wextra -Werror -std=c++98

SRC = src/Account.cpp src/tests.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean
