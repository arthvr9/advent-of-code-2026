#include <iostream>

using namespace std;

int main() {
  string waypoints = "roygbv";

  string input;

  cin >> input;

  int n = input.size();

  cout << "n: " << n << endl;

  int j = 0;
  int counter = 0;

  if (input[0] == 'r') {
    counter += 6;
  }

  for (int i = 0; i < n; i++) {
    cout << "j" << j << endl;

    cout << "waypoint: " << waypoints[j] << "input: " << input[i] << endl;

    for (int l = 0; l < 5; l++) {
      if (j == 6) {
        j = 0;
      }
      if (waypoints[j] != input[i]) {
        counter++;
        j++;
      } else if (input[i] == input[i - 1]) {
        counter += 6;
        break;
      } else {
        break;
      }
    }
  }

  cout << counter << endl;
}
