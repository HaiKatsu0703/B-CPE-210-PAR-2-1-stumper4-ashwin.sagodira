##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## duo stumper
##

SRC     =	src/my_lib.c	\
			src/error_handling.c \
			src/main.c

SRC_TEST	=	unit_tests/test_lib.c \
				src/my_lib.c	\

OBJ	=	$(SRC:.c=.o)

CFLAGS	+=	-I./include/ -L./
LDFLAGS	=	--coverage -lcriterion


NAME	=	mydb

TEST_NAME	=	unitest

all:	$(NAME)

$(NAME):
		gcc -o $(NAME) $(CFLAGS) $(SRC)

.PHONY: clean fclean re

clean:
	rm -f *.gcno
	rm -f *.gcda

fclean: clean
	rm -f $(NAME)
	rm -f $(TEST_NAME)
	rm -f *.gcno
	rm -f *.gcda

unitest	:
		gcc -o $(TEST_NAME) $(SRC_TEST) $(LDFLAGS) $(CFLAGS)

tests_run: fclean unitest
		./unitest
	gcovr --exclude tests/ --branches
	gcovr --exclude tests/

re:     fclean all
