#include <fstream>
#include <vector>

using std::ofstream;
using std::vector;

// by the way, this is how you define a 2d vector manually (useful for testing)
vector<vector<int>> grid{
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9},
};

// and this is file
void writeHello() {
  ofstream writer("filename.txt");
  writer << "Hello disk!\n";
}
