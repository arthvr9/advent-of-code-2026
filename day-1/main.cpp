#include <algorithm>
#include <iostream>
#include <iterator>
#include <map>
#include <vector>

using namespace std;

template <typename A, typename B>
pair<B, A> flip_pair(const pair<A,B> &p) {
    return pair<B,A>(p.second, p.first);
}

template<typename A, typename B>
multimap<B,A> flip_map(const map<A,B> &src) {
    multimap<B,A> dst;
    transform(src.begin(), src.end(), inserter(dst, dst.begin()), flip_pair<A,B>);

    return dst;
}

int main() {
  vector<int> values;

  map<int, int> m;

  int num;

  while (cin >> num) {
    m[num]++;
  }

  // ordenating

  multimap<int, int> dst = flip_map(m);

  // for the second part VVVV

  // int last = prev(dst.end())->second;
  // int prevlast = prev(dst.end(), 2)->second;
  // int prevprev = prev(dst.end(), 3)->second;

  // cout << last * prevlast * prevprev << endl;


  int first = dst.begin()->second;
  int second = next(dst.begin(), 1)->second;
  int third = next (dst.begin(), 2)->second;

  cout << first << " " << second << " " << third << endl;

  cout << first * second * third << endl;

  return 0;
}
