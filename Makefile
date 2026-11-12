NAME = libft.a

# compilateur utilise pour compiler mes fichiers .c
CC = cc

# options de compilation pour afficher les warnings et les traiter comme des erreurs
CFLAGS = -Wall -Wextra -Werror

# liste de tous mes fichiers sources .c
SRCS = ft_isalpha.c \
       ft_isdigit.c \
       ft_isalnum.c \
       ft_isascii.c \
       ft_isprint.c \
       ft_strlen.c \
       ft_memset.c \
       ft_bzero.c \
       ft_memcpy.c \
       ft_memmove.c \
       ft_strlcpy.c \
       ft_strlcat.c \
       ft_toupper.c \
       ft_tolower.c \
       ft_strchr.c \
       ft_strrchr.c \
       ft_strncmp.c \
       ft_memchr.c \
       ft_memcmp.c \
       ft_strnstr.c \
       ft_atoi.c \
       ft_calloc.c \
       ft_strdup.c \
       ft_substr.c \
       ft_strjoin.c \
       ft_strtrim.c \
       ft_split.c \
       ft_itoa.c \
       ft_strmapi.c \
       ft_striteri.c \
       ft_putchar_fd.c \
       ft_putstr_fd.c \
       ft_putendl_fd.c \
       ft_putnbr_fd.c \
       ft_lstnew.c \
       ft_lstadd_front.c \
       ft_lstsize.c \
       ft_lstlast.c \
       ft_lstadd_back.c \
       ft_lstdelone.c \
       ft_lstclear.c \
       ft_lstiter.c \
       ft_lstmap.c

# prends les noms des fichiers dans SRCS et remplace .c par .o
# ca ne cree pas encore les fichiers .o
OBJS = $(SRCS:.c=.o)

# regle principale qui permet de creer libft.a
all: $(NAME)

# pour creer libft.a, il faut d'abord avoir tous les fichiers .o
# ar rcs cree la bibliotheque et ajoute les fichiers .o dedans
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# regle pour compiler chaque fichier .c en fichier .o
# si le fichier .c ou libft.h change, le .o doit etre recompile
# $< correspond au premier fichier necessaire, donc le .c
# $@ correspond au fichier qu'on veut creer, donc le .o
%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

# supprime tous les fichiers .o
# -f evite une erreur si les fichiers n'existent pas
clean:
	rm -f $(OBJS)

# execute clean pour supprimer les .o
# puis supprime la bibliotheque libft.a
fclean: clean
	rm -f $(NAME)

# supprime tout puis recompile tout depuis le debut
re:
	$(MAKE) fclean
	$(MAKE) all

# indique que ces noms sont des commandes et pas des fichiers a creer
.PHONY: all clean fclean re
