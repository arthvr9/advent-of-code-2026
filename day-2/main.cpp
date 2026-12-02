#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
  vector<char> waypoints = {'r', 'o', 'y', 'g', 'b', 'v'};

  string input;

  vector<char> rearranged;

  cin >> input;

  int n = input.size();

  for (int d = 0; d < n; d++) {
    rearranged.push_back(input[d]);
  }

  unordered_map<char, int> priority = {{'r', 0}, {'v', 1}, {'b', 2},
                                       {'g', 3}, {'y', 4}, {'o', 5}};

  sort(rearranged.begin(), rearranged.end(),
       [&](char a, char b) { return priority[a] < priority[b]; });

  int j = 0;
  int counter = 0;

  if (rearranged[0] == 'r') {
    counter += 6;
  }

  for (int g = 0; g < rearranged.size(); g++) {
    cout << rearranged[g] << endl;
  }

  for (int i = 0; i < n; i++) {
    for (int l = 0; l < 6; l++) {
      if (j == 6) {
        j = 0;
      }
      if (waypoints[j] != rearranged[i]) {
        counter++;
        j++;
      } else if (rearranged[i] == rearranged[i - 1]) { // eu amo undefined behavior
        counter += 6;
        break;
      } else {
        break;
      }
    }
  }

  cout << counter << endl;
}
