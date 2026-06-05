CXX = g++
CXXFLAGS = -g

NAME = iter

SRC = main.cpp \
	  iter.cpp 

HDR = iter.hpp


OBJ  = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME):$(HDR) $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)
		@echo "Built complete: $(NAME) is ready.✅"

clean:
	@echo "Cleaning object files🧹"
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re : fclean all

