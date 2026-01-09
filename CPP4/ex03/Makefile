
NAME = a.out

CC = c++
FLAGS = -Iinc -Wall -Wextra -Werror -std=c++98

SRC = src/main.cpp src/Character.cpp src/Ice.cpp src/Cure.cpp \
	src/AMateria.cpp src/MateriaSource.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(FLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean
