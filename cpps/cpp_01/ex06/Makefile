CXX = c++

CXXFLAGS = -Werror -Wall -Wextra -std=c++98

NAME = harlFilter

SRC = main.cpp \
	  Harl.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re:clean all

.PHONY: clean re fclean all