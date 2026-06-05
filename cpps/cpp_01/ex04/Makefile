CXX = c++

CXXFLAGS = -Werror -Wall -Wextra -std=c++98

NAME = replace

SRC = main.cpp \
	  sed.cpp \
	  error_messages.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: clean all

.PHONY: clean fclean re all
