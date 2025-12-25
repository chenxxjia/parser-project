#include "parser.h"
#include <stdio.h>
#include <string.h>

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
