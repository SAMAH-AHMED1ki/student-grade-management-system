#include <vector>
using namespace std;
#include <sstream>
#include <iostream>
#include <algorithm>
#include<string>
#include<fstream>
fstream file;
struct student {
    string nam;
    vector<int> grd = vector<int>(5);
};
vector<int> averages;
void addstudent() {

    student std;
    cout << "        ADD NEW STUDENT       " << endl;
    cout << "Enter Student Name : ";
    cin >> std.nam;
    file << std.nam << " ";
    cout << "Add 5 grades (0 - 100) " << endl;
    for (int j = 0;j < 5;j++)
    {

        cout << "Grade " << j + 1 << " : ";
        cin >> std.grd[j];
        file << std.grd[j] << " ";
    }
    file << endl;
   

    cout << "  Student Added Successfully  " << endl;
}
int calcavg(student *prstd) {
    int avg = 0;

    for (int j = 0;j < 5;j++)
    {

        avg += prstd->grd[j];
    }
    avg /= 5;
    return avg;
}
student readstd( string Line ) {
    
    string Line2=Line ;
    student prstd;
    istringstream ss(Line2);
    ss >> prstd.nam;
 
    for (int i = 0;i < 5;i++) {
        ss >> prstd.grd[i];

    }
    return prstd;
}
void print() {
    file.clear();
    file.seekg(0);
    int aa;
    string Line;
    while (getline(file, Line)) {
       student prstd= readstd(Line);
       cout << prstd.nam << endl;
       for (int i = 0;i < 5;i++) {
           
           cout << prstd.grd[i] << " ";
       }
        cout << endl;
        cout << "Average " ;
        aa = calcavg(&prstd);
        cout << aa << endl;
        if (aa >= 50) {
            cout << "Statue: " << " : " << "Pass" << endl;
            
        }
        else if (aa < 50) {
            cout << "Statue : " << " : " << "Fail" << endl;
            
        }
    }
}

void chara() {
    averages.clear();
    file.clear();
    file.seekg(0);
   int p = 0, f = 0;

    string Line;
    while (getline(file, Line)) {
        student prstd=readstd(Line);
        int y = calcavg(&prstd);
        averages.push_back(y);
        if (y >= 50) {

            p++;
        }
        else {

            f++;
        }
    }
    if (!averages.empty()) {
        int high = *max_element(averages.begin(), averages.end());
        int low = *min_element(averages.begin(), averages.end());
        cout << "Passing :" << p << endl;
        cout << "Failing :" << f << endl;
        cout << "Highest average :" << high << endl;
        cout << "Lowest average :" << low << endl;
    }
    else {
        cout << "File is empty !";
    }
}

    void search(string nam) {
        bool flag = true;
        string nn = nam;
        file.clear();
        file.seekg(0);
        int aa;
        string Line;
        
        while (getline(file, Line)) {
            
            student prstd = readstd(Line);
            if (nn == prstd.nam) {
                flag = false;
                cout << "Student found !!";
                cout << prstd.nam;
                for (int i = 0;i < 5;i++) {
               
                    cout << prstd.grd[i] << " ";
                    
                }
                
                cout << "Average " ;
                aa = calcavg(&prstd);
                cout << aa << endl;
                if (aa >= 50) {
                    cout << "Statue: " << " : " << "Pass" << endl;
                    
                }
                else if (aa < 50) {
                    cout << "Statue : " << " : " << "Fail" << endl;
                   
                }
                break;
            }

            
        }
        if (flag) {
            cout << "NOT FOUND " << endl;
        }
    }

 
int main()
{
    file.open("student.txt", ios::out | ios::in | ios::app);
    if (file.fail()) {
        cout << "Cant open the file";
    }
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
