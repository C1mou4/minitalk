# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chbouthe <chbouthe@student.42perpignan.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/05/12 15:11:01 by chbouthe          #+#    #+#              #
#    Updated: 2023/08/17 11:46:48 by chbouthe         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SERVER = server
CLIENT = client

CC = gcc
FLAGS = -g -Wall -Werror -Wextra
clean = rm -fr *.o
RM = rm -rf

all : server.o client.o MINI.o
	@echo "Compilation en cours"
	@${CC} ${FLAGS} Objs/server.o Objs/mini.o -o ${SERVER} -I Includes -L Libs -l ftprintf
	@${CC} ${FLAGS} Objs/client.o Objs/mini.o -o ${CLIENT} -I Includes -L Libs -l ftprintf
	@echo "Compilation OK"
	
server.o:
	@mkdir -p Objs
	@${CC} ${FLAGS} -c Srcs/server.c -o Objs/server.o

client.o:
	@mkdir -p Objs
	@${CC} ${FLAGS} -c Srcs/client.c -o Objs/client.o

MINI.o:
	@mkdir -p Objs
	@${CC} ${FLAGS} -c Srcs/mini_functions.c -o Objs/mini.o

clean :
	${RM} Objs/*.o & ${RM} ${SERVER} & ${RM} ${CLIENT}

fclean : clean

re: clean all
