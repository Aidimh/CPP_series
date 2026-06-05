CXX = c++
CXXFLAGS = -Werror -Wextra -Wall -std=c++98

NAME = PmergeMe

SRC = main.cpp \
	  PmergeMe.cpp \
	  Error_messages.cpp \

HDR = PmergeMe.hpp \

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(HDR) $(OBJ)
			$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean :
	rm -rf $(OBJ)

fclean: clean
		rm -rf $(NAME)
re : fclean all