gcc -fsanitize=address,undefined -g -Wall -Wextra -Wconversion -Wshadow -Wformat=2 -Wundef -Wstrict-prototypes -Wmissing-prototypes -Werror -DNDEBUG main.c -o main 1> main.log 2>&1
if [ -e main ]; then
	./main
	rm -f main
	rm -f main.log
else
	cat main.log
fi
