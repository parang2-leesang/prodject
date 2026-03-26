#pragma warning(disable: 4996)
#include <stdio.h>
#include <string.h>

int main()
{
    // 원본 문자열: strtok 함수는 이 문자열을 수정(토큰을 null로 종단)하므로
    // char str[] 로 선언해야 하며, const char *str = ... 로 선언하면 안 됩니다.
    char str[] = "Hello, World! Welcome to C programming.";
    
    // 구분자(Delimiter) 문자열: 공백, 쉼표, 느낌표, 마침표를 구분자로 사용합니다.
    const char delim[] = " ,.!";

    // 첫 번째 토큰을 추출합니다. str에 대한 포인터를 전달합니다.
    char* token = strtok(str, delim);

    // 토큰이 NULL이 아닐 때까지 반복합니다.
    while (token != NULL) {
        printf("Token: %s\n", token);
        
        // 다음 토큰을 추출합니다. 원본 문자열을 계속 검색하기 위해 NULL을 전달합니다.
        token = strtok(NULL, delim);
    }

    return 0;
}