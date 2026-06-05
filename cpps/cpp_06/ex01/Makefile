CXX = c++

CXXFLAGS = -Wextra -Werror -Wall -O0 -std=c++98

NAME = Serializer

SRC = main.cpp \
	  Serializer.cpp \

HDR = Data.hpp \
	  Serializer.hpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(HDR) $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all


