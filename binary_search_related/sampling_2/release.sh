gcc -Wall -Wextra -Wpedantic -Werror -DNDEBUG -lm main.c -o main 1> main.log 2>&1
if [ -e main ]; then
	./main
	rm -f main
	rm -f main.log
else
	cat main.log
fi