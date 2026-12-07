#include <bits/stdc++.h>

#include <vector>
int main() {
  int a;
  int b;
  std::cin >> a;
  std::cin >> b;
  if (b < 2) {
    return 0;
  }
  std::vector<bool> p(b + 1, true);
  p[0] = false;
  p[1] = false;

  for (int i = 2; 1LL * i * i <= b; i++) {
    if (p[i] == true) {
      for (long long j = 1LL * i * i; j <= b; j += i) {
        p[j] = false;
      }
    }
  }
  for (int i = std::max(2, a); i <= b; i++) {
    if (p[i]) {
      std::cout << i << "\n";
    }
  }
  return 0;
}
