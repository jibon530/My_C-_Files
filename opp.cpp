// /*
// It's me Jibon
// Sub: Object Oriented Progrsmming
// */
// #include <bits/stdc++.h>
// using namespace std;

// class Person{

// double salary;
// public:

//     Person(){
//         cout << "Depertment = Computeer Science & Technology\n";
//     }

//     Person(string n, double b){
//         name = n;
//         salary = b;

//     }

//     string name;
//     string dep;
//     // void nam(string newnam){
//     //     name = newnam;
//     // }
//     void cngdep(string newdep){
//         dep = newdep;
//     }
//     // void setsal(double sal){
//     //     salary = sal;
//     // }
//     // double getsal(){
//     //     return salary;
//     // }
//     void getinfo(){
//         cout << "Name = " << name << endl;
//         cout << "Salary = " << salary << endl;

//     }

// };

// signed main()
// {
//     Person p1("Jibon",135000);
//     // p1.nam("Jibon");
//     // p1.setsal(80000);
//     // cout << p1.name << endl;
//     // cout << p1.dep << endl;
//     // cout << p1.getsal() << endl;

//     // p1.nam("Jibon the Bot");
//     // cout << p1.name << endl;
//     // p1.cngdep("EEE");
//     // cout << p1.dep << endl;
//     // p1.setsal(125000);
//     // cout << p1.getsal() << endl;
//     p1.getinfo();
//     Person p2;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

void change(int *p)
{
    cout << p << endl;
    cout << *p << endl;

    *p = 500;
}

int main()
{
    int x = 100;

    change(&x);

    cout << x << endl;

    return 0;
}