
#include <iostream>

using namespace std;

int main()
{
    string phrase="Giraffe Academy";
    phrase[0]='B';
    cout<<phrase.length()<<endl;
    cout<<phrase.find("Academy",3)<<endl;
    cout<<phrase.substr(3);
    return 0;
}