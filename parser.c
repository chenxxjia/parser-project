#include "parser.h"
#include <stdio.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void parse_key_value(const char *file_path) {
    FILE *fp = fopen(file_path, "r");
    if (fp == NULL) {
        perror("Failed to open file");
        return;
    }

    char line[256];
    printf("Parsing key-value pairs from %s:\n", file_path);
    // 逐行读取并解析 key=value
    while (fgets(line, sizeof(line), fp) != NULL) {
        char *equal_sign = strchr(line, '=');
        if (equal_sign != NULL) {
            *equal_sign = '\0'; // 分割key和value
            char *key = line;
            char *value = equal_sign + 1;
            // 去除value末尾的换行符
            value[strcspn(value, "\n")] = '\0';
            printf("Key: %-10s Value: %s\n", key, value);
        }
    }

    fclose(fp);
}

int count_file_lines(const char *file_path) {
    FILE *fp = fopen(file_path, "r");
    if (!fp) {
        perror("打开文件失败");
        return -1;
    }

    int line_count = 0;
    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') line_count++;
    }
    fclose(fp);
    // 处理最后一行无换行符的情况
    return line_count + (line_count > 0 ? 1 : 0);
}

// 在main函数中调用
int main() {
    const char *test_file = "test.txt";
    int lines = count_file_lines(test_file);
    if (lines >= 0) {
        printf("%s 的行数：%d\n", test_file, lines);
    }
    return 0;
}
