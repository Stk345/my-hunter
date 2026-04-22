##
## EPITECH PROJECT, 2025
## G-MAT-100-NAN-1-1-101pong-9
## File description:
## Makefile
##

SRC	=	scripts/my_hunter.c	\
		scripts/init.c	\
		scripts/duck.c	\
		scripts/clock.c	\
		scripts/int_to_str.c	\
		scripts/check_clic1.c	\
		scripts/check_clic2.c	\
		scripts/check_clic3.c	\
		scripts/my_strlen.c	\
		scripts/my_putstr.c	\
		scripts/my_putchar.c	\
		scripts/malloc.c	\
		scripts/check_clic.c	\
		scripts/crosshair.c	\
		scripts/menu.c \

OBJ	=	$(SRC:.c=.o)

FILTER = $(filter-out main.c, $(SRC))

NAME	=	libmy.a

CSFML = -l csfml-graphics -l csfml-system -l csfml-audio -l csfml-window

all:	$(NAME)

$(NAME):	$(OBJ)
	ar rc $(NAME) $(OBJ)
	epiclang -o my_hunter -L. -lmy $(CSFML) -fno-stack-protector

tests_run:
	epiclang --coverage -lcriterion -lgcov tests/tests.c $(FILTER) -L . -lmy -o unit_tests
	./unit_tests

g_cover_ex:	tests_run
	gcovr --gcov-executable "llvm-cov-20 gcov" --exclude "tests/tests.c"
	gcovr --branche --gcov-executable "llvm-cov-20 gcov" --exclude "tests/tests.c"
	rm *.gcda *.gcno

clean:
	rm -f scripts/*.o *.gcda *.gcno

fclean:	clean
	rm -f $(NAME)

re:	clean fclean all