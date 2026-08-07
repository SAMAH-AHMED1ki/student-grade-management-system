
#include <vector>
using namespace std;
#include <iostream>
#include <algorithm>
int p;
int f;
struct student {
    string nam;
    vector<int> grd = vector<int>(5);
};
vector<student> x;
vector<int> averages;
void addstudent() {

    student std;
    cout << "        ADD NEW STUDENT       " << endl;
    cout << "Enter Student Name : ";
    cin >> std.nam;
    cout << "Add 5 grades (0 - 100) " << endl;
    for (int j = 0;j < 5;j++)
    {

        cout << "Grade " << j + 1 << " : ";
        cin >> std.grd[j];
    }
    x.push_back(std);
    cout << "  Student Added Successfully  " << endl;
}
int calcavg(int v) {
    int avg = 0;

    for (int j = 0;j < 5;j++)
    {

        avg += x[v].grd[j];
    }
    avg /= 5;
    return avg;
}
void print() {
    p = 0, f = 0;

    for (int o = 0;o < x.size();o++) {
        cout << "NAME" << ":" << x[o].nam << endl;
        int y = calcavg(o);
        cout << "Average " << " : " << y << endl;
        if (y >= 50) {
            cout << "Statue " << " : " << "Pass" << endl;
            p++;
        }
        if (y < 50) {
            cout << "Statue " << " : " << "Fail" << endl;
            f++;
        }
    }
}
void chara() {
    averages.clear();
    p = 0, f = 0;
    for (int o = 0;o < x.size();o++) {

        int y = calcavg(o);
        averages.push_back(y);
        if (y >= 50) {

            p++;
        }
        else {

            f++;
        }
    }
    int high = *max_element(averages.begin(), averages.end());
    int low = *min_element(averages.begin(), averages.end());
    cout << "Passing :" << p << endl;
    cout << "Failing :" << f << endl;
    cout << "Highest average :" << high << endl;
    cout << "Lowest average :" << low << endl;
}
void search(string nam) {
    string nn = nam;
    int o;
    for (o = 0;o < x.size();o++) {
        if (nn == x[o].nam)
        {
            cout << "Student found !!" << endl;
            cout << "Name" << x[o].nam;
            int y = calcavg(o);
            cout << "Average " << " : " << y << endl;
            if (y >= 50) {
                cout << "Statue " << " : " << "Pass" << endl;

            }
            if (y < 50) {
                cout << "Statue " << " : " << "Fail" << endl;
            }
            return;
        }
    }
}
int main()
{

    cout << "  + -------------------------------------- + " << endl
        << " | STUDENT GRADE MANAGEMENT SYSTEM |" << endl
        << " + -------------------------------------- + " << endl;
    bool flag = true;
    string h;
    while (flag) {
        cout << " 1. Add Student " << endl << " 2. Show All Students " << endl << " 3. Search Student " << endl << " 4. Class Statistics  " << endl << " 5.  Exit " << endl;
        int n;
        cout << "Enter your choice (1-5) : ";
        cin >> n;
        switch (n)
        {
        case 1:
            addstudent();
            cout << endl << endl;
            break;
        case 2:
            print();
            cout << endl << endl;
            break;
        case 3:
            cout << "Enter Student Name : " << endl;
            cin >> h;
            search(h);
            cout << endl << endl;
            break;
        case 4:
            chara();
            cout << endl << endl;
            break;
        case 5:
            flag = false;
            break;
        }
    }

}
