
NAME = phonebook

CC = c++
FLAGS = -Iinc -Wall -Wextra -Werror -std=c++98

SRC = src/phonebook.cpp src/contact.cpp src/main.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean
