#include <iostream>
using namespace std;
class student
{
    // data mambers
private:
    float sub[5];
    string name;
    int roll;
    int rank;
    float gpa, per;
    // Attributes
public:
    // function for Setting data
    void setter(int n, float *p);
    // function for getting data
    void getter(int n);
    // null getter
    void getter();
    // function for calculating percentage
    float calper();
    // function for calculating GPA
    float calgpa();
    // function for returning GPA
    float getGPA();
    // function for setting RANK
    void setRANK(int n);
    // function for returning RANK
    int getRANK();
    // name getter
    string getName();
    // Roll getter
    int getRoll();
};
// defining get Name
string student::getName()
{
    return name;
}
// defining get roll
int student ::getRoll()
{
    return roll;
}
// defining searching algorithm
// search by name
bool search(string N, int n, student *s)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (N == s[i].getName())
        {
            s[i].getter();
            count++;
        }
    }
    if (count == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
// search by Roll no.
bool search(int N, student *s, int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (N == s[i].getRoll())
        {
            s[i].getter();
            count++;
        }
    }
    if (count == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
// search by rank
bool search(int N, int n, student *s)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (N == s[i].getRANK())
        {
            s[i].getter();
            count++;
        }
    }
    if (count == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
// search by GPA
bool search(float N, int n, student *s)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (N == s[i].getGPA())
        {
            s[i].getter();
            count++;
        }
    }
    if (count == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

// defining setter function
void student::setter(int n, float *p)
{
    cout << "--------------------------------------------------" << endl
         << endl;
    cout << "Enter the Data of student no. " << n << endl;
    cout << endl
         << "Name::";
    cin >> name;
    cout << "\nRoll no::";
    cin >> roll;
    cout << "\nMarks::" << endl
         << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Mark Of sub:" << i + 1 << "::";
        cin >> sub[i];
        cout << endl;
    }
    // calling percentage calculating function
    per = calper();
    // calling gpa calculating function
    gpa = calgpa();
    p[n - 1] = gpa;
}
// defining percentage calculating function
float student::calper()
{
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += sub[i];
    }
    return sum / 5.0; // Mark per subject is 100
}
// defining GPA calculating function
float student::calgpa()
{
    return per / 25.0;
}
// defining Getter function
void student::getter(int n)
{
    cout << endl
         << "----------------------------------------------------Details of Student----------------------------------------------------" << endl;
    cout << endl
         << "Name::" << name << "\tRoll no.:" << roll << "\tpercentage::" << per << "\tGPA::" << gpa << "\tRank::" << rank << endl;
    cout << endl;
}
// defining null getter
void student::getter()
{
    cout << endl
         << "Name::" << name << "\tRoll no.:" << roll << "\tpercentage::" << per << "\tGPA::" << gpa << "\tRank::" << rank << endl;
    cout << endl;
}
// defining getGPA function
float student::getGPA()
{
    return gpa;
}
// defining setRANK function
void student::setRANK(int r)
{
    rank = r;
}
// Function that return rank of student
int student::getRANK()
{
    return rank;
}
// swap
void swap(float *p, float *q)
{
    float temp = *p;
    *p = *q;
    *q = temp;
}
// function for giveing rank
void Rank(int *index, float *gpa, int n)
{
    index[0] = 1;
    for (int i = 1; i < n; i++)
    {
        if (gpa[i] == gpa[i - 1])
        {
            index[i] = index[i - 1];
        }
        else
        {
            index[i] = index[i - 1] + 1;
        }
    }
}
// function for giving rank to objects
void giveRank(student *s, int n, int *r, float *gpa, int *index)
{
    for (int i = 0; i < n; i++)
    {
        index[i] = 0;
        for (int j = 0; j < n; j++)
        {
            if (s[j].getGPA() == gpa[i])
            {

                s[i].setRANK(r[j]);

                break;
            }
        }
    }
}
// main function
int main()
{
    int n, i, j, temp, temp1;
    cout << "Enter the Numbers of student::";
    cin >> n;
    cout << endl;
    student stu[n];   // n-objects created
    int objRank[n];   // integer array for storing index of students according to there rank
    float saveGPA[n]; // for sorting gpa
    int index[n];     // for saving index;
    // Inputing details
    for (i = 0; i < n; i++)
    {
        // calling setter methode
        stu[i].setter(i + 1, saveGPA);
    }
    // sorting GPA
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (saveGPA[i] < saveGPA[j])
            {
                swap(&saveGPA[i], &saveGPA[j]);
            }
        }
    }
    // giving rank
    Rank(objRank, saveGPA, n);
    // Giving rank to object
    giveRank(stu, n, objRank, saveGPA, index);
    // // Asking user for action
    {
        label_1:
            cout << "\n====================================================================================================================" << endl;
            cout << endl;
            cout << "============================================What action you want to do?===============================================" << endl;
            cout << endl;
            cout << "For searching press::1" << " \t For printing Details of student press::2\t For exiting program press 0" << endl
                 << "::";

            cin >> temp1;
            cout << endl;
            switch (temp1)
            {
            case 1:
            {
            label_2:
                cout << "What do you have for searching ::" << endl;
                cout << "*********press 1 for Name**** \t**** 2 for Roll no.**** \t**** 3 for Rank**** \t**** 4 for GPA**** \t**** 0 for HOME***********" << endl;
                cin >> temp1;
                cout << endl;
                switch (temp1)
                {
                case 1:
                {
                    // search by name
                    string data;
                    cout << "Enter the Name::";
                    cin >> data;
                    cout << endl;
                    if (search(data, n, stu))
                    {
                        cout << "Specific student is not found::" << endl;
                        goto label_2;
                    }
                    break;
                }
                case 2:
                {
                    // search by Roll no.
                    int data;
                    cout << "Enter the Roll Number::";
                    cin >> data;
                    cout << endl;
                    if (search(data, stu, n))
                    {
                        cout << endl;
                        cout << "Specific student is not found::" << endl;
                        goto label_2;
                    }

                    break;
                }
                case 3:
                {
                    // search by Rank
                    int data;
                    cout << "Enter the Rank::";
                    cin >> data;
                    cout << endl;
                    if (search(data, n, stu))
                    {
                        cout << endl;
                        cout << "Specific student is not found::" << endl;
                        goto label_2;
                    }
                    break;
                }
                case 4:
                {
                    // search by GPA
                    float data;
                    cout << "Enter the GPA::";
                    cin >> data;
                    cout << endl;
                    if (search(data, n, stu))
                    {
                        cout << endl;
                        cout << "Specific student is not found::" << endl;
                        goto label_2;
                    }
                    break;
                }
                case 0:
                {
                    goto label_1;
                    break;
                }
                default:
                {
                    cout << endl;
                    cout << "*******************************************************************Please give proper instruction*******************************************************" << endl;
                    goto label_2;
                }
                }
                // searching algorithm
                break;
            }
            case 2:
            {
                // calling getter
                for (i = 0; i < n; i++)
                {
                    stu[i].getter(i);
                }
                break;
            }
            case 0:
            {
                goto exit;
            }
            default:
            {
                cout << "Please give proper action mode::" << endl;
                goto label_1;
            }
            }
        }
            goto label_1;
        exit:
    
    // for (i = 0; i < n; i++)
    // {
    //     cout << saveGPA[i];
    // }
    return 0;
}
