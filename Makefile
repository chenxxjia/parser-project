# 目标可执行文件
TARGET = parser_app
# 源文件
SRCS = main.c parser.c
# 头文件
HDRS = parser.h
# 编译器
CC = gcc
# 编译选项
CFLAGS = -Wall -g

$(TARGET): $(SRCS) $(HDRS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

# 清理编译产物
clean:
	rm -f $(TARGET)
