CXX = c++
CXXFLAGS = -Werror -Wextra -Wall -std=c++98

NAME = Brain

SRC = main.cpp

NAME: $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

all:re

clean:
	rm -f $(NAME)

fclean: clean

.PHONY: clean fclean re all