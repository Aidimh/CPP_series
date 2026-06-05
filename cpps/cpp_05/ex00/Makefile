CXX = c++

CXXFLAGS = -Wextra -Wall -Werror

NAME = Bureaucrat

SRC = main.cpp \
	  Bureaucrat.cpp
	
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all re clean fclean

