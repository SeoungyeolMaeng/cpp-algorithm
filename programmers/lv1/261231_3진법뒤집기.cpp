// 문제: 3진법 뒤집기
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/68935
// 태그: #구현 #진법변환
// 핵심: n % 3으로 3진수 자릿수를 뽑아 뒤집은 뒤, 앞자리부터 1, 3, 9...를 곱해 10진수로 바꾼다.
// 비슷한 유형:
//   - 124 나라의 숫자 · Lv.2 (추정)
//     https://programmers.co.kr/learn/courses/30/lessons/12899?language=cpp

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
