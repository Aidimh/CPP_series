CPP = c++
CPPFLAGS = 

NAME = ex01

SRC = main.cpp \
	  Span.cpp

HDR = Span.hpp

OBJ = $(SRC:.cpp=.o)

$(NAME): $(HDR) $(OBJ)
		$(CPP) $(CPPFLAGS) $(OBJ) -o $(NAME)
all: $(NAME)

clean:
	rm -rf $(OBJ)
fclean: clean
		rm -rf $(NAME)
re : fclean all