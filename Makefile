#make fie completo ingrado di creare un programma test o il vero programma
NAME = test-solver-square
MODE ?= normal
CC = c++
CFLAGS = -Wall -Wextra  -Werror -std=c++11 -g3

ifeq ($(MODE), hard)
CFLAGS += \
	-Werror=unused-variable -Werror=unused-function -Werror=pointer-arith \
	-Werror=uninitialized -Werror=return-type  
else ifeq ($(MODE), math)
CFLAGS += \
	-Werror=unused-variable -Werror=unused-function -Werror=pointer-arith \
	-Werror=uninitialized -Werror=return-type  \
	-Wno-error=sign-conversion  -Wno-error=conversion -Wno-error=float-conversion -Wconversion
else ifeq ($(MODE), debug)
CFLAGS += -g3 -O0 #-DDEBUG
else ifeq ($(MODE), release)
CFLAGS += -g3 -flto -march=native 
else ifeq ($(MODE), noflags)
CFLAGS = -std=c++11
endif

INCLUDE_DIR = ./
CPPFLAGS += -I$(INCLUDE_DIR)

SRC_DIR = sorces-test
SRCS = $(SRC_DIR)/main.cpp $(SRC_DIR)/TestSquareRootSolver.cpp sources/SquareRootSolver.cpp


OBJ_DIR = obj
#:OBJ = $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)
OBJ = $(patsubst %.cpp,$(OBJ_DIR)/%.o,$(SRCS))

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@


all: $(NAME)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

run: all
ifeq ($(MODE), valgrind)
	valgrind ./$(NAME)
else ifeq ($(MODE), normal)
	./$(NAME)
else ifeq ($(MODE), gdb)
	gdb ./$(NAME)
endif 

.PHONY: all clean fclean re
