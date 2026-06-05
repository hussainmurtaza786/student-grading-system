#include <iostream>
#include <string>
using namespace std;

void header(const char title[])
{
    cout << "\n============================================================\n";
    cout << "                  " << title << endl;
    cout << "============================================================\n";
}

void pause()
{
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

class Person
{
protected:
    int id;
    string name;

public:
    Person(int i = 0, string n = "")
    {
        id = i;
        name = n;
    }

    virtual void showInfo()
    {
        cout << "Name : " << name << endl;
        cout << "ID   : " << id << endl;
    }
};

class Student : public Person
{
private:
    int password;

    int appliedPhysicsLab;
    int appliedPhysicsTheory;
    int civics;
    int discreteStructures;
    int fehmUlQuran;
    int oopLab;
    int oopTheory;
    int introManagement;

    float percentage;
    float cgpa;
    bool active; 

    int readMarks(const char label[], int maxMarks)
    {
        int val;
        do
        {
            cout << label << " (" << maxMarks << ") : ";
            cin >> val;
            if (val < 0 || val > maxMarks)
                cout << "  Error! Enter a value between 0 and " << maxMarks << ".\n";
        } while (val < 0 || val > maxMarks);
        return val;
    }

    string getGrade() const
    {
        if (cgpa >= 3.5)
            return "A";
        if (cgpa >= 3.0)
            return "B";
        if (cgpa >= 2.0)
            return "C";
        if (cgpa >= 1.0)
            return "D";
        return "F";
    }

public:
    Student(
        int i = 0,
        int pass = 0,
        const char n[] = "",
        int apl = 0, int apt = 0, int civ = 0,
        int ds = 0, int fq = 0, int ol = 0,
        int ot = 0, int im = 0)
        : Person(i, n)
    {
        password = pass;
        appliedPhysicsLab = apl;
        appliedPhysicsTheory = apt;
        civics = civ;
        discreteStructures = ds;
        fehmUlQuran = fq;
        oopLab = ol;
        oopTheory = ot;
        introManagement = im;
        percentage = 0;
        cgpa = 0;
        active = true;
    }

    void calculateResult()
    {
        int obtained =
            appliedPhysicsLab +
            appliedPhysicsTheory +
            civics +
            discreteStructures +
            fehmUlQuran +
            oopLab +
            oopTheory +
            introManagement;

        int totalMarks = 700;
        percentage = (obtained * 100.0f) / totalMarks;
        cgpa = (percentage / 100.0f) * 4.0f;
    }

    void setData()
    {
        header("ADD NEW STUDENT");

        do
        {
            cout << "Enter Student Name : ";
            cin >> name;
            if (name.empty())
                cout << "  Name cannot be empty.\n";
        } while (name.empty());

        cout << "Enter Student ID   : ";
        cin >> id;

        cout << "Enter Password     : ";
        cin >> password;

        cout << "\n+--------------------------------------------------+\n";
        cout << "|                  ENTER MARKS                     |\n";
        cout << "+--------------------------------------------------+\n";

        appliedPhysicsLab = readMarks("Applied Physics Lab    ", 50);
        appliedPhysicsTheory = readMarks("Applied Physics Theory ", 100);
        civics = readMarks("Civics                 ", 100);
        discreteStructures = readMarks("Discrete Structures    ", 100);
        fehmUlQuran = readMarks("Fehm-ul-Quran          ", 100);
        oopLab = readMarks("OOP Lab                ", 50);
        oopTheory = readMarks("OOP Theory             ", 100);
        introManagement = readMarks("Introduction to Mgmt   ", 100);

        active = true;
        calculateResult();
    }

    int getId() const { return id; }
    int getPassword() const { return password; }
    float getCGPA() const { return cgpa; }
    bool isActive() const { return active; }
    string getName() const { return name; }

    void deactivate() { active = false; }

    void showInfo() override
    {
        header("STUDENT RESULT CARD");

        cout << "+------------------------------------------------------------+\n";
        cout << "| Student Name : " << name << "\n";
        cout << "| Student ID   : " << id << "\n";
        cout << "+------------------------------------------------------------+\n";

        cout << "\n+----------------------------------------+-----------------+\n";
        cout << "| Subject                                | Marks           |\n";
        cout << "+----------------------------------------+-----------------+\n";
        cout << "| Applied Physics Lab                    | " << appliedPhysicsLab << " / 50\n";
        cout << "| Applied Physics Theory                 | " << appliedPhysicsTheory << " / 100\n";
        cout << "| Civics                                 | " << civics << " / 100\n";
        cout << "| Discrete Structures                    | " << discreteStructures << " / 100\n";
        cout << "| Fehm-ul-Quran                          | " << fehmUlQuran << " / 100\n";
        cout << "| OOP Lab                                | " << oopLab << " / 50\n";
        cout << "| OOP Theory                             | " << oopTheory << " / 100\n";
        cout << "| Introduction to Management             | " << introManagement << " / 100\n";
        cout << "+----------------------------------------+-----------------+\n";

        cout << "\n+------------------------------------------------------------+\n";
        cout << "| Percentage : " << percentage << " %\n";
        cout << "| CGPA       : " << cgpa << "\n";
        cout << "| Grade      : " << getGrade() << "\n";
        cout << "+------------------------------------------------------------+\n";
    }

    void showSummary(int rank) const
    {
        cout << "| " << rank << ". "
             << name
             << "  (ID: " << id << ")"
             << "  CGPA: " << cgpa
             << "  Grade: " << getGrade()
             << "\n";
    }
};

bool idExists(Student students[], int count, int newId)
{
    for (int i = 0; i < count; i++)
        if (students[i].isActive() && students[i].getId() == newId)
            return true;
    return false;
}


void adminPanel(Student students[], int &count)
{
    header("ADMIN PANEL");

    const int ADMIN_PASS = 9999;
    int pass;
    cout << "Enter Admin Password : ";
    cin >> pass;

    if (pass != ADMIN_PASS)
    {
        cout << "\nWrong admin password!\n";
        return;
    }

    int choice;

    while (true)
    {
        header("ADMIN MENU");
        cout << "+--------------------------------------------------+\n";
        cout << "| 1. View All Students                             |\n";
        cout << "| 2. Search Student by ID                          |\n";
        cout << "| 3. Delete Student                                |\n";
        cout << "| 4. Leaderboard (sorted by CGPA)                  |\n";
        cout << "| 5. Back to Main Menu                             |\n";
        cout << "+--------------------------------------------------+\n";
        cout << "Enter Choice : ";
        cin >> choice;

        if (choice == 1)
        {
            header("ALL STUDENTS");
            int shown = 0;
            for (int i = 0; i < count; i++)
            {
                if (students[i].isActive())
                {
                    shown++;
                    students[i].showSummary(shown);
                }
            }
            if (shown == 0)
                cout << "No students found.\n";
            pause();
        }

        else if (choice == 2)
        {
            int searchId;
            cout << "Enter Student ID to search : ";
            cin >> searchId;

            bool found = false;
            for (int i = 0; i < count; i++)
            {
                if (students[i].isActive() && students[i].getId() == searchId)
                {
                    students[i].showInfo();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "No student found with ID " << searchId << ".\n";
            pause();
        }

        else if (choice == 3)
        {
            int delId;
            cout << "Enter Student ID to delete : ";
            cin >> delId;

            bool found = false;
            for (int i = 0; i < count; i++)
            {
                if (students[i].isActive() && students[i].getId() == delId)
                {
                    students[i].deactivate();
                    cout << "Student deleted successfully.\n";
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "No student found with ID " << delId << ".\n";
            pause();
        }

        else if (choice == 4)
        {
            header("LEADERBOARD");

            int indices[100];
            int total = 0;
            for (int i = 0; i < count; i++)
                if (students[i].isActive())
                    indices[total++] = i;

            for (int i = 0; i < total - 1; i++)
                for (int j = 0; j < total - i - 1; j++)
                    if (students[indices[j]].getCGPA() < students[indices[j + 1]].getCGPA())
                    {
                        int tmp = indices[j];
                        indices[j] = indices[j + 1];
                        indices[j + 1] = tmp;
                    }

            cout << "+--------------------------------------------------+\n";
            cout << "| Rank | Name              | CGPA  | Grade         |\n";
            cout << "+--------------------------------------------------+\n";
            for (int i = 0; i < total; i++)
                students[indices[i]].showSummary(i + 1);
            cout << "+--------------------------------------------------+\n";
            pause();
        }

        else if (choice == 5)
        {
            break;
        }
        else
        {
            cout << "Invalid choice! Enter 1 to 5.\n";
        }
    }
}

int main()
{
    Student students[100];
    int count = 4;

    students[0] = Student(101, 1111, "Hussain", 45, 89, 82, 88, 80, 45, 90, 80);
    students[1] = Student(102, 2222, "Hamza", 35, 70, 68, 75, 72, 40, 80, 70);
    students[2] = Student(103, 3333, "Haseeb", 37, 80, 80, 75, 75, 40, 80, 75);
    students[3] = Student(104, 4444, "Shahraj", 38, 76, 80, 79, 82, 42, 84, 65);

    for (int i = 0; i < count; i++)
        students[i].calculateResult();

    while (true)
    {
        header("STUDENT GRADING SYSTEM");

        cout << "+--------------------------------------------------+\n";
        cout << "|                    MAIN MENU                     |\n";
        cout << "+--------------------------------------------------+\n";
        cout << "| 1. Student Login                                 |\n";
        cout << "| 2. Add New Student                               |\n";
        cout << "| 3. Admin Panel                                   |\n";
        cout << "| 4. Exit                                          |\n";
        cout << "+--------------------------------------------------+\n";
        cout << "Enter Choice : ";

        int choice;
        cin >> choice;

        if (choice == 4)
        {
            cout << "\nThank you for using Student Grading System. Goodbye!\n";
            break;
        }

        else if (choice == 2)
        {
            if (count >= 100)
            {
                cout << "\nStudent limit (100) reached!\n";
            }
            else
            {
                students[count].setData();

                while (idExists(students, count, students[count].getId()))
                {
                    cout << "  Error! Student with ID " << students[count].getId()
                         << " already exists. Enter a different ID : ";
                    int newId;
                    cin >> newId;
                    students[count] = Student(newId,
                                              students[count].getPassword(),
                                              students[count].getName().c_str());
                    students[count].setData();
                    break;
                }

                count++;
                cout << "\nStudent added successfully!\n";
            }
            pause();
        }

        else if (choice == 3)
        {
            adminPanel(students, count);
        }

        else if (choice == 1)
        {
            header("STUDENT LOGIN");

            int loginId, loginPass;
            bool found = false;
            int attempts = 0;
            const int MAX_ATTEMPTS = 3;

            while (attempts < MAX_ATTEMPTS && !found)
            {
                cout << "+--------------------------------------------------+\n";
                cout << "Attempt " << (attempts + 1) << " of " << MAX_ATTEMPTS << "\n";
                cout << "Enter ID       : ";
                cin >> loginId;
                cout << "Enter Password : ";
                cin >> loginPass;
                cout << "+--------------------------------------------------+\n";

                for (int i = 0; i < count; i++)
                {
                    if (students[i].isActive() &&
                        students[i].getId() == loginId &&
                        students[i].getPassword() == loginPass)
                    {
                        found = true;

                        Person *p = &students[i];
                        p->showInfo();

                        int higher = 0, lower = 0, equal = 0;
                        int myRank = 1;

                        for (int j = 0; j < count; j++)
                        {
                            if (!students[j].isActive())
                                continue;
                            if (students[j].getCGPA() > students[i].getCGPA())
                            {
                                higher++;
                                myRank++;
                            }
                            else if (students[j].getCGPA() < students[i].getCGPA())
                                lower++;
                            else if (j != i)
                                equal++;
                        }

                        int activeCount = higher + lower + equal + 1;

                        header("YOUR STATISTICS");
                        cout << "+--------------------------------------------------+\n";
                        cout << "| Total Active Students : " << activeCount << "\n";
                        cout << "| Your Rank             : " << myRank << " out of " << activeCount << "\n";
                        cout << "| Students Above You    : " << higher << "\n";
                        cout << "| Students Below You    : " << lower << "\n";
                        if (equal > 0)
                            cout << "| Students Same CGPA    : " << equal << "\n";
                        cout << "+--------------------------------------------------+\n";

                        break;
                    }
                }

                if (!found)
                {
                    attempts++;
                    if (attempts < MAX_ATTEMPTS)
                        cout << "\nInvalid ID or Password! Try again.\n\n";
                    else
                        cout << "\nToo many failed attempts. Access denied.\n";
                }
            }

            pause();
        }

        else
        {
            cout << "\nInvalid choice! Enter 1 to 4.\n";
            pause();
        }
    }

    return 0;
}