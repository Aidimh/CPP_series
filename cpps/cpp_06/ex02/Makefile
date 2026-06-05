CXX = c++
CXXFlAGS = -Werror -Wextra -Wall -std=c++98

NAME = generate

SRC = main.cpp \
	  Base.cpp
HDR = Base.hpp \
	  A.hpp \
	  B.hpp \
	  C.hpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(HDR) $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean : clean
		rm -rf $(NAME)
re: fclean all