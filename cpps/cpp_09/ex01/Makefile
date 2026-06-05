CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

NAME = RPN

SRC = RPN.cpp \
	  main.cpp \
	  Error_messages.cpp \

HDR = RPN.hpp \

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(HDR) $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean :
	rm -rf $(OBJ)

fclean : clean
	rm -rf $(NAME)

re : fclean all