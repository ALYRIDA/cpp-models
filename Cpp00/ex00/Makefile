CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
NAME = megaphone
SRC = megaphone.cpp

all: $(NAME)

$(NAME):
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all