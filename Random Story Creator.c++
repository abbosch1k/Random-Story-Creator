    #include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> names={"Tom","Alice","Bob","Luna"};
    vector<string> actions={"found","lost","ate","built"};
    vector<string> objects={"a robot","a treasure","a pizza","a spaceship"};
    srand(time(0));
    cout << names[rand()%names.size()] << " "
         << actions[rand()%actions.size()] << " "
         << objects[rand()%objects.size()] << "." << endl;
    return 0;
}
