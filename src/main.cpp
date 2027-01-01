#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // Define boundary conditions
    const int height = 50;
    const int width = 50;
    const double initial_temp = 20.0;

    // Create 2 1D grids (50 x 50) (current and next)
    vector<double> current(height*width, initial_temp);
    vector<double> next(height*width, initial_temp);
    // Set hot spot in middle of grid
    current.at(0.5*height*width + 0.5*width) = 100.0;

    // Define simulation parameters
    // Test
    cout << current.at(0) << "\n";
}