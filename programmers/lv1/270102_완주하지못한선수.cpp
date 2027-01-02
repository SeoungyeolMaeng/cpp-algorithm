// 문제: 완주하지 못한 선수
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/42576
// 태그: #해시 #맵
// 핵심: 완주자의 이름별 인원수를 map에 센 뒤 참가자를 돌며 하나씩 빼고, 음수가 되는 이름이 완주하지 못한 선수다. (동명이인도 처리됨)
// 비슷한 유형:
//   - 전화번호 목록 · Lv.2
//     https://programmers.co.kr/learn/courses/30/lessons/42577?language=cpp
//   - 의상 · Lv.2
//     https://programmers.co.kr/learn/courses/30/lessons/42578?language=cpp

#include <string>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

string solution(vector<string> participant, vector<string> completion) {
    //sort(completion.begin(),completion.end());
    string answer = "";
    map<string, int> part;
    // 1단계: 완주자의 이름별 인원수 세기
    for (const string c : completion) {
        part[c]++;
    }
    // 2단계: 참가자를 한 명씩 빼다가 모자라는 이름 찾기
    for (const string p : participant) {
        part[p]--;
        if (part[p] < 0) {
            answer += p;
        }
    }
    return answer;
}
