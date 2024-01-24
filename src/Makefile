TARGET = SmartCalc

CC = gcc
CFLAGS = -Wall -Werror -Wextra -std=c11
MODULES = $(wildcard core/*.c)
OBJECTS = $(patsubst %.c, %.o, $(MODULES))
TEST_MODUlES = module_tests
LDLIBS = -lm `pkg-config --cflags --libs check`

all: clean install

%.o: %.c
	mkdir -p obj
	$(CC) -c $(CFLAGS) $< $(LDLIBS) -o $(patsubst core%, obj%, $@)

install:
	@echo "Start installation"
	@mkdir -p ../build
	@cd view/SmartCalc_v1 && qmake && make && make clean && rm Makefile && mv SmartCalc_v1 ../../../build/$(TARGET).app
	@echo "┏=========================================┓"
	@echo "┃    The installation was successful.     ┃"
	@echo "┃     The project is located in the       ┃"
	@echo "┃             build folder.               ┃"
	@echo "┗=========================================┛"

uninstall:
	@rm ../build/SmartCalc.app
	@echo "Uninstall completed successfully"

dvi:
	@open ../README_RUS.md

dist:
	@mkdir -p ../dist
	@cp -R ../build/$(TARGET).app ../dist
	@cp ../README_RUS.md ../dist && cp ../README.md ../dist
	@cd ../dist && tar cvzf $(TARGET)_v1.0.tgz *
	@cd ../dist && rm -rf $(TARGET).app README.md README_RUS.md
	@echo "The build was successfully archived"

test:
	@mkdir ./tests/logs
	@$(CC) $(CFLAGS) ./tests/module_tests.c $(LDLIBS) $(MODULES) --coverage -o tests/$(TEST_MODUlES)
	@echo "Testing modules:"
	@./tests/$(TEST_MODUlES)

gcov_report: $(OBJECTS)
	@echo "┏=========================================┓"
	@echo "┃     Generating your html report ...     ┃"
	@echo "┗=========================================┛"
	@$(CC) $(CFLAGS) -c ./tests/module_tests.c $(LDLIBS) -o obj/$(TEST_MODUlES).o
	@$(CC) $(CFLAGS) ./obj/$(TEST_MODUlES).o $(LDLIBS) $(MODULES) --coverage -o tests/$(TEST_MODUlES)
	@mkdir ./tests/logs
	@./tests/$(TEST_MODUlES)
	@mkdir -p tests/modules_gcov
	@mv *.gcno ./tests/modules_gcov/ && mv *.gcda ./tests/modules_gcov/
	@lcov -t "test_coverage" -o test_coverage.info -c -d .
	@genhtml -o report test_coverage.info
	@open report/index.html
	@rm -rf *.gcda *.gcno report/test_coverage.info tests/modules_gcov

style_check:
	@echo "┏=========================================┓"
	@echo "┃  Checking your code for Google Style    ┃"
	@echo "┗=========================================┛"
	@find -name "*.cpp" -o -name "*.h" -o -name "*.c" -exec clang-format -style=Google -n {} \;

format_style:
	@echo "┏=========================================┓"
	@echo "┃  Formatting your code for Google Style  ┃"
	@echo "┗=========================================┛"
	@find -name "*.cpp" -o -name "*.h" -o -name "*.c" -exec clang-format -style=Google -i {} \;

valgrind_check: test
	@CK_FORK=no valgrind --vgdb=no --leak-check=full \
	--show-leak-kinds=all --track-origins=yes --log-file="module_tests_tests_vg.log" -v --verbose -q --quiet -s tests/$(TEST_MODUlES)
	@echo "┏=========================================┓"
	@echo "┃        Valgrind check is over           ┃"
	@echo "┃       logs have been generated          ┃"
	@echo "┗=========================================┛"

clean:
	@rm -rf tests/logs/ tests/$(TEST_MODUlES) obj *.dSYM */*.dSYM report test_coverage.info *.gcda *.gcno

fclean: clean
	@rm -rf ../build/$(TARGET).app ../dist module_tests_tests_vg.log

.PHONY: all install uninstall dvi dist test gcov_report valgrind_check style_check format_style clean fclean