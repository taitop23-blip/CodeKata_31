// main.cpp

#include <string>
#include <vector>
#include <iostream>

std::string solution(int n) {
    std::string answer = "";

    for (int i = 0; i < n / 2; ++i) {
        answer += "¼ö¹Ú";
    }
    if (n % 2 == 1) {
        answer += "¼ö";
    }
    return answer;
}