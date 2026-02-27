#include <vector> // include the vector library
#include <iostream>
#include <conio.h>
#include <string>
#include <fstream>
using namespace std;

int main()
{
    srand(time(NULL)); // initialize the random number generator
    vector<string> problems;
    string path1,path2;
    cout << "please input the path of the math problems file:" << "\n";
    cin >> path1;
    ifstream ifs(path1);
    string singlelineofproblem;
    int i = 0;
    while (getline(ifs, singlelineofproblem))
    {
        problems.push_back(singlelineofproblem);
    
    }
    ifs.close();
    string q[3];
    float a[3];
    for(i=0;i<=2;i++)
    { 
    // call this once before you call rand()
    
    
    // get a random number between 1 & 10
        int randomNumber =rand() % problems.size();
    cout << problems[randomNumber] << "\n";
    q[i] = problems[randomNumber];
    cin >> a[i];
    }
    cout << "please input the path of the answers file:" << "\n";
    cin >> path2;
    ofstream ofs(path2);
    for (i = 0; i <= 2; i++)
    {
        ofs << q[i] << "=" << a[i] << "\n";
    }
    ofs.close();


    (void)_getch(); // wait for key press
    return 0;
}
   