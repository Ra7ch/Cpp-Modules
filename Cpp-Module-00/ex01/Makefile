SRCS	= main.cpp PhoneBook.cpp Contact.cpp
OBJS	= ${SRCS:.cpp=.o}
CFLAGS	= -Wall -Wextra -Werror -std=c++98
RM		= rm -rf
NAME	= book
CXX		= c++


all	: ${NAME}

${NAME} : ${OBJS}
	${CXX} ${CFLAGS} ${SRCS} -o ${NAME}

clean :
	${RM} ${OBJS}

fclean : clean
	${RM} ${NAME}

re : fclean all

a : all clean