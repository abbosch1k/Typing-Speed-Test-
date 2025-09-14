#include <iostream>
#include <ctime>
#include <string>
using namespace std;

int main() {
    string text = "C++ makes coding powerful and fun!";
    cout << "Type this: " << text << endl;

    time_t start, end;
    string input;
    time(&start);
    getline(cin, input);
    getline(cin, input);
    time(&end);

    double seconds = difftime(end, start);
    int wpm = (input.size() / 5.0) / (seconds / 60.0);

    cout << "You typed " << wpm << " words per minute!" << endl;
    return 0;
}
