
NAME = a.out

CC = c++
FLAGS = -Iinc -Wall -Wextra -Werror -std=c++98

SRC = src/main.cpp src/HumanA.cpp src/HumanB.cpp src/Weapon.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean
