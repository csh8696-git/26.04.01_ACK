#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<string> dictionary;
string vowels = "AEIOU";

void generateWords(string current) {
    if (current.length() > 0) {
        dictionary.push_back(current);
    }

    if (current.length() == 5) return;

    for (int i = 0; i < 5; i++) {
        
        generateWords(current + vowels[i]);
    }
}

int solution(string word) {
    dictionary.clear();
    generateWords("");

    for (int i = 0; i < dictionary.size(); i++) {
        if (dictionary[i] == word) {
            return i + 1;
        }
    }

    return 0;
}

// 사용된 알파벳은 5개
// 길이도 최대 5
// 음 선택문제와 유사하게 풀이가 가능할 듯 하다.
// 5자리의 각 경우의 수는 6개 (알파벳 5개 + 빈칸) 이므로 6^5 -1 = 7775 가지의 경우의 수가 존재한다.
// 크기가 작으니 그냥 정렬된 사전을 만들고 찾아서 인덱스+1 반환이 가장 깔끔해 보임.
// 아니다 그냥 빈 칸을 0번 인덱스로 만들면 그냥 인덱스를 반환하면 된다.