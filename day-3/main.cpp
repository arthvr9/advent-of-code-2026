#include <algorithm>
#include <array>
#include <iostream>
#include <math.h>
#include <set>
#include <vector>

using namespace std;

bool check_square(const vector<vector<char>> &grid, int x1, int y1, int x2,
                  int y2, int direction, set<array<pair<int, int>, 4>> &found) {
  int n = grid.size();

  int dx = x2 - x1;
  int dy = y2 - y1;

  int rx = -dy * direction;
  int ry = dx * direction;

  int x3 = x2 + rx;
  int y3 = y2 + ry;

  int x4 = x1 + rx;
  int y4 = y1 + ry;

  if (x3 < 0 || x3 >= n || y3 < 0 || y3 >= n || x4 < 0 || x4 >= n || y4 < 0 ||
      y4 >= n) {
    return false;
  }

  if (grid[x3][y3] != '#' || grid[x4][y4] != '#') {
    return false;
  }

  array<pair<int, int>, 4> square = {{{x1, y1}, {x2, y2}, {x3, y3}, {x4, y4}}};

  sort(square.begin(), square.end());

  found.insert(square);

  return true;
}

int main() {
  string input;
  string line;

  while (getline(cin, line)) {
    input += line;
  }

  int raiz = sqrt(input.size());

  int square_counter = 0;

  vector<vector<char>> grid(raiz, vector<char>(raiz));

  int char_counter = 0;

  set<array<pair<int, int>, 4>> found_squares;

  for (int i = 0; i < raiz; i++) {

    for (int j = 0; j < raiz; j++) {
      grid[i][j] = input[char_counter];
      char_counter++;
    }
  }

  for (int i = 0; i < raiz; i++) {
    for (int j = 0; j < raiz; j++) {
      if (grid[i][j] != '#')
        continue;

      for (int x = 0; x < raiz; x++) {
        for (int y = 0; y < raiz; y++) {
          if (grid[x][y] != '#' || i == x && j == y) {
            continue;
          }

          check_square(grid, i, j, x, y, 1, found_squares);
          check_square(grid, i, j, x, y, -1, found_squares);
        }
      }
    }
  }

  cout << found_squares.size() << endl;
}
