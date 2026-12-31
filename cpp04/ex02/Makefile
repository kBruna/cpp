NAME		= Animal
CPP			= c++
CFLAGS		= -Wall -Werror -Wextra -g3 --std=c++98

SRCS_FILES	=	AAnimal.cpp		\
				WrongAnimal.cpp	\
				Cat.cpp			\
				WrongCat.cpp	\
				Dog.cpp			\
				Brain.cpp		\
				main.cpp

OBJ_DIR		= obj

SRCS_DIR	= src

OBJS	= $(addprefix $(OBJ_DIR)/, $(SRCS_FILES:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	@$(CPP) $(CFLAGS) $(OBJS) -o $@
	@echo "Program Compiled!"

$(OBJ_DIR)/%.o: $(SRCS_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	@echo "Compiling..."
	@$(CPP) $(CFLAGS) -c $< -o $@

clean:
	@rm -fr $(OBJ_DIR)
	@echo "Cleaning OBJS..."

fclean: clean
	@rm -f $(NAME)
	@echo "Cleaning Program..."

re: fclean all

.PHONY: all clean fclean re
