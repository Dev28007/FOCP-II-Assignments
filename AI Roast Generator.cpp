#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Seed random number generator
    srand(time(0));

    string name;
    cout << "Enter a name: ";
    cin >> name;

    // List of roasts
    vector<string> roasts;
    roasts.push_back(name + " writes code so slow that even a turtle switched to Python.");
    roasts.push_back(name + " thinks debugging is just staring at the screen until the bug feels guilty.");
    roasts.push_back(name + " has so many bugs in their code, it should come with insect repellent.");
    roasts.push_back(name + " compiles code just to see new error messages—it is their hobby.");
    roasts.push_back(name + " is proof that copy-paste was invented for survival.");
    roasts.push_back(name + " spends more time googling errors than actually coding.");
    roasts.push_back(name + " thinks recursion is when you keep failing in loops.");
    roasts.push_back(name + " writes code so confusing even AI refuses to read it.");
    roasts.push_back(name + " believes semicolons are optional—like common sense.");
    roasts.push_back(name + " once tried to optimize code and accidentally invented lag.");

    // Pick a random roast
    int r = rand() % roasts.size();

    cout << roasts[r] << endl;

    return 0;
}