CXX = c++
CXXFLAGS = -Wextra -Werror -Wall -std=c++98

NAME = btc
SRC = main.cpp \
	  BitcoinExchange.cpp \
	  ErrorMessages.cpp

HDR = BitcoinExchange.hpp \

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME): $(HDR) $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
		rm -rf $(NAME)
re : fclean all