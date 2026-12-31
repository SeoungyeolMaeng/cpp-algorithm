#include <vector>
#include <algorithm>

using namespace std;

int solution(int n) {
    // 1단계: 3진법의 끝자리부터 하나씩 저장
    vector<int> digits;
    while (n > 0) {
        digits.push_back(n % 3);
        n /= 3;
    }

    // 2단계: 문제에서 말한 대로 뒤집기
    reverse(digits.begin(), digits.end());

    // 3단계: 10진수로 바꾸기 (앞에서부터 1, 3, 9, 27...을 곱함)
    int answer = 0;
    int power = 1;
    for (int d : digits) {
        answer += d * power;
        power *= 3;
    }

    return answer;
}
