#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(char* s)
{
    size_t len = strlen(s);
    if (len < 3)
        return 0;

    int k = 0;
    for (int i = 0; i < len - 2; i++)
    {
        if ((s[i] == 'O' && s[i + 1] == 'G' && s[i + 2] == 'O') ||
            (s[i] == 'A' && s[i + 1] == 'G' && s[i + 2] == 'A'))
        {
            k++;
        }
    }
    return k;
}

char* Change(char* s)
{
    size_t len = strlen(s);
    if (len < 3)
        return s;

    char* tmp = new char[len + 1];
    char* t = tmp;

    size_t i = 0;
    tmp[0] = '\0';

    while (i < len - 2)
    {
        if ((s[i] == 'O' && s[i + 1] == 'G' && s[i + 2] == 'O') ||
            (s[i] == 'A' && s[i + 1] == 'G' && s[i + 2] == 'A'))
        {
            strcat(t, "**");
            t += 2;
            i += 3;
        }
        else
        {
            *t++ = s[i++];
            *t = '\0';
        }
    }

    while (i < len)
    {
        *t++ = s[i++];
    }
    *t = '\0';

    strcpy(s, tmp);
    return tmp;
}

int main()
{
    char s[201];
    cout << "Enter string:\n";
    cin.getline(s, 200);

    cout << "String contained " << Count(s)
        << " groups of \"OGO\" or \"AGA\"" << endl;

    char* result = Change(s);

    cout << "Modified string (param) : " << s << endl;
    cout << "Modified string (result): " << result << endl;

    delete[] result;
    return 0;
}