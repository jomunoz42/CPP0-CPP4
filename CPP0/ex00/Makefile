
NAME = megaphone

CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98

SRC = src/megaphone.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean
