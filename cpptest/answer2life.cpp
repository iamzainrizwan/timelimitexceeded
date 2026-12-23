#include <iostream>

using std::cout;
using std::endl;

void printAnswer(int x) {
  cout << "The answer to the life, the universe, "
       << "and everything is " << x << endl;
}

int main() { printAnswer(42); }
