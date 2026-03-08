COMP = gcc
STD = -std=c11
FLAGS = -Wall -Werror -Wextra
CHECK = -lcheck -lsubunit -lm -lpthread
GCOV = -fprofile-arcs -ftest-coverage -lgcov
SRCS := $(wildcard *.c)
OBJS := $(SRCS:%.c=%.o)
TEST_SRCS = $(wildcard tests/*.c)

.PHONY: all s21_string.a test gcov_report clean

all: s21_string.a test

s21_string.a: $(OBJS)
	ar r s21_string.a $^
	rm -rf *.o

test: s21_string.a
	gcc $(STD) $(TEST_SRCS) -o ./tests/Start_tests -L. s21_string.a $(CHECK)

gcov_report: s21_string.a
	mkdir ./html_tests
	$(COMP) $(STD) $(FLAGS) $(SRCS) $(TEST_SRCS) -L. s21_string.a $(CHECK) $(GCOV) -o ./html_tests/ex_string
	./html_tests/ex_string
	lcov -t "s21_string" -c -d ./html_tests -o ./html_tests/ex_string.info
	genhtml ./html_tests/ex_string.info -o ./report/

clean:
	rm -rf *.a
	rm -rf *.o
	rm -rf ./tests/Start_tests
	rm -rf ./html_tests
	rm -rf ./report
	rm -rf ./val_out

%.o: %.c
	$(COMP) -c $(STD) -g $(FLAGS) $< -o $@

clang:
	clang-format -n ./*.c ./*.h ./tests/*.c ./tests/*.h

clang-form:
	clang-format -i ./*.c ./*.h ./tests/*.c ./tests/*.h

valgrind: test
	valgrind --tool=memcheck --leak-check=yes --log-file="val_out" ./tests/Start_tests

valgrind_lib: s21_string.a
	gcc $(STD) ./common/test_lib.c -L. s21_string.a -o lib_test
	valgrind --tool=memcheck --leak-check=yes --log-file="val_out" ./lib_test
	rm -rf ./lib_test