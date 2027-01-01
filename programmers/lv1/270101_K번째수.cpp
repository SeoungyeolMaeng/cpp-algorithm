// 문제: K번째수
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/42748
// 태그: #정렬 #배열
// 핵심: 각 명령마다 i번째부터 j번째까지의 수를 복사해 오름차순으로 정렬한 뒤, k번째 수를 정답에 추가한다.
// 비슷한 유형:
//   - H-Index · Lv.2
//     https://programmers.co.kr/learn/courses/30/lessons/42747?language=cpp

#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
    vector<int> answer;
    for (const auto& i : commands) {
        int start = i[0] - 1;
        int end = i[1] - 1;
        int k = i[2] - 1;

        vector<int> tmp(array.begin() + start, array.begin() + end + 1);
        sort(tmp.begin(), tmp.end());
        answer.push_back(tmp[k]);
    }
    return answer;
}
