#include "../8.1.it/8.1.it.cpp"
#include <cassert>
#include <iostream>
using namespace std;

int Count(char* s);

int main() {
    {
        char test1[] = "OGOBAGAO";
        int result = Count(test1);
        assert(result == 2);

        char test2[] = "ABCD";
        result = Count(test2);
        assert(result == 0);

        char test3[] = "OGOOGOAGA";
        result = Count(test3);
        assert(result == 3);

        cout << "All Count() tests passed!" << endl;
    }

    return 0;
}