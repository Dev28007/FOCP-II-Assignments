#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Seed the random number generator
    srand(time(0));

    string name;
    cout << "Enter your name: ";
    cin >> name;

    // List of excuses
    vector<string> excuses;
    excuses.push_back(name + " couldn't do the homework because there was a power outage at home.");
    excuses.push_back(name + " missed class yesterday because of a medical appointment.");
    excuses.push_back(name + " didn't submit the assignment because the internet went down.");
    excuses.push_back(name + " was absent to help a family member at the hospital.");
    excuses.push_back(name + "'s laptop broke, so the project couldn't be finished.");
    excuses.push_back(name + " was late because of traffic due to road construction.");
    excuses.push_back(name + " missed school because of bad weather.");
    excuses.push_back(name + " couldn't participate because they were representing the school in another competition.");
    excuses.push_back(name + " had urgent family responsibilities, so homework wasn't done.");
    excuses.push_back(name + " couldn't submit the assignment because of technical issues online.");

    // Pick a random excuse
    int r = rand() % excuses.size();

    cout << excuses[r] << endl;

    return 0;
}