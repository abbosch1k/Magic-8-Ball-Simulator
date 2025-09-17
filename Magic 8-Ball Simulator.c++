#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> answers = {
        "Yes!", "No!", "Maybe...", "Ask again later.", "Definitely!", "Unlikely."
    };
    srand(time(0));
    cout << "Magic 8-Ball says: " << answers[rand() % answers.size()] << endl;
    return 0;
}
