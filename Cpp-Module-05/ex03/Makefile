# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: raitmous <raitmous@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/11/20 22:37:41 by raitmous          #+#    #+#              #
#    Updated: 2023/11/23 06:30:47 by raitmous         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS	= AForm.cpp Bureaucrat.cpp main.cpp PresidentialPardonForm.cpp RobotomyRequestForm.cpp ShrubberyCreationForm.cpp Intern.cpp
OBJS	= ${SRCS:.cpp=.o}
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -fsanitize=address -g3
RM		= rm -rf
NAME	= Form
CXX = c++

all	: ${NAME}

${NAME} : 
	${CXX} ${CXXFLAGS} ${SRCS} -o ${NAME}

clean :
	${RM} ${OBJS}

fclean : clean
	${RM} ${NAME}

re : fclean all

a : all clean


# Makefile for Bureaucrat class 😎🚀

# # Compiler
# CXX := c++
# # Compiler flags
# CXXFLAGS := -std=c++11 -Wall -Wextra -pedantic
# # Output executable name
# TARGET := bureaucrat_app

# # Directories
# SRC_DIR := 
# BUILD_DIR := build
# BIN_DIR := bin

# # Source files
# SRCS := main.cpp Bureaucrat.cpp
# # Object files
# OBJS := $(patsubst $%.cpp, $(BUILD_DIR)/%.o, $(SRCS))

# # Main target
# $(BIN_DIR)/$(TARGET): $(OBJS)
# 	@mkdir -p $(BIN_DIR)
# 	$(CXX) $(CXXFLAGS) -o $@ $^
# 	@echo "🎉 Compilation successful! Run './$(BIN_DIR)/$(TARGET)' to start the app."

# # Build rule for object files
# $(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp
# 	@mkdir -p $(BUILD_DIR)
# 	$(CXX) $(CXXFLAGS) -c -o $@ $<

# # Clean rule
# clean:
# 	rm -rf $(BUILD_DIR) $(BIN_DIR)
# 	@echo "🧹 Cleaned up the mess!"

# # Help rule
# help:
# 	@echo "🚀 Welcome to Bureaucrat App Makefile 🚀"
# 	@echo ""
# 	@echo "Available targets:"
# 	@echo "  - $(BIN_DIR)/$(TARGET): Build the Bureaucrat app"
# 	@echo "  - clean: Clean up build and bin directories"
# 	@echo "  - help: Show this help message"
