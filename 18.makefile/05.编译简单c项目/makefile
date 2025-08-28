# 生成可执行文件:
world.out: hello.o main.o
	gcc -o world.out hello.o main.o && echo "Build Success!"

# 编译 hello.c:
hello.o: hello.c
	gcc -c hello.c

# 编译 main.c:
main.o: main.c hello.h
	gcc -c main.c

clean:
	rm -f *.o world.out
