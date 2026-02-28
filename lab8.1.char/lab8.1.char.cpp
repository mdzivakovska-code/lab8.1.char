#define _CRT_SECURE_NO_WARNINGS 
#include <iostream> 
#include <cstring> 

using namespace std;

int Count(char* s)                    
{
    int k = 0,
        pos = 0;                      
    char* t;

    while (t = strchr(s + pos, 'n'))  
    {
        pos = t - s + 1;             

        if (s[pos] != '\0' && s[pos + 1] == 'o')
            k++;
    }

    return k;
}

char* Change(char* s)                 
{
    
    char* t = new char[strlen(s) + 1];
    char* p;
    int pos1 = 0,                      
        pos2 = 0;
    *t = 0;                          

    while (p = strchr(s + pos1, 'n')) 
    {
       
        if (p[1] != '\0' && p[2] == 'o')
        {
            pos2 = p - s;            
          
            strncat(t, s + pos1, pos2 - pos1);
           
            strcat(t, "**");
           
            pos1 = pos2 + 3;
        }
        else
        {
           
            pos2 = p - s + 1;        
           
            strncat(t, s + pos1, pos2 - pos1);
           
            pos1 = pos2;
        }
    }
   
    strcat(t, s + pos1);

    strcpy(s, t);

    return t;
}

int main()
{
    char str[101];

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained " << Count(str) << " groups of 'n_o'" << endl;

    // Запускаємо функцію заміни
    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    // Очищаємо виділену пам'ять
    delete[] dest;

    return 0;
}