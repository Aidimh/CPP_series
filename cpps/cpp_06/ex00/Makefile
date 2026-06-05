NAME = ScalarConverter

CXXFlags = _Wextra -Werror -Wall -std=c++98

CXX = c++

SRC = main.cpp \
	  ScalarConverter.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all
