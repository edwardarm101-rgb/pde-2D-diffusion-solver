#include <iostream>
#include <vector>
#include <string>
using namespace std;

void pixelNeighbours(int i, int width) {
    // Find the 4 neighbouring pixels (up, down, left, right)
    int up = i - width;
    int down = i + width;
    int left = i - 1;
    int right = i + 1;
}

double newTemp(int i, double r, const vector<double>& current, int width) {
    // Find index of neighbouring pixels
    int up = i - width;
    int down = i + width;
    int left = i - 1;
    int right = i + 1;
    // Use diffusion equation to determine new temperature
    double T_new = current.at(i) + r*(current.at(up) + current.at(down) + current.at(left) + current.at(right) - 4*current.at(i));
    return T_new;
}

int main() {
    // Define boundary conditions
    const int height = 50;
    const int width = 50;
    const double initial_temp = 20.0;
    const double r = 0.2; // diffusion coefficient

    // Create 2 1D grids (50 x 50) (current and next)
    vector<double> current(height*width, initial_temp);
    vector<double> next(height*width, initial_temp);
    // Set hot spot in middle of grid
    int mid = 0.5*height*width + 0.5*width;
    current.at(mid) = 100.0;

    // Call newTemp function to calculate new temperature at hot spot
    double hot_spot_new = newTemp(mid, r, current, width);

    // Test print new temperature at hot spot
    cout << hot_spot_new << "\n";

    // Define simulation parameters

    // Test
    //cout << current.at(0) << "\n";
}