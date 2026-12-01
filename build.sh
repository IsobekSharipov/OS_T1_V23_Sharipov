#!/usr/bin/env bash
set -eu
gcc -Wall -Wextra -Werror -E hello.c -o hello.i
gcc -Wall -Wextra -Werror -S hello.i -o hello.s
gcc -Wall -Wextra -Werror -c hello.s -o hello.o
gcc hello.o -o hello
gcc -std=c11 -Wall -Wextra -Werror main.c -o main
gcc -std=c11 -Wall -Wextra -Werror pointer.c -o pointer
