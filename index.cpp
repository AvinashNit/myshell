
#include <iostream>
#include <string>
using namespace std;
int main()
{
    cout<<"-----------------------------------------WELCOME----------------------------------------" <<endl;
    string command;

    while(1)
    {
        cout<<"$ ";

        getline( cin, command );

        if( command == "exit" )
        break;

        cout<< command << ": not found " <<endl; 

    }
    return 0;
}