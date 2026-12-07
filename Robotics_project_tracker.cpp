
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
#include <windows.h>
using namespace std;

// Robot difficulty
enum Difficulty { Easy = 1, Medium, Hard };

// Week 07 - Structure to store robot information
struct Robot
{
    string name;
    int totalParts;
    int finishedParts;
    int partsLeft;
    double hoursWorked;
    double percentageCompleted;
    Difficulty difficulty;
};

// Week 08 - Robotics Tracker class
class RoboticsTracker
{
private:
// Week 06 - Robot difficulty
enum Difficulty { Easy = 1, Medium, Hard };

// Display the welcome message
void displayBanner()
{
    cout << "=================================" << endl;
    cout << " Welcome to the Robotics Tracker!" << endl;
    cout << "=================================" << endl;
    cout << endl;
}

// Calculate the robot's progress
double calculateProgress(int finishedParts, int totalParts)
{
    return finishedParts * 100.0 / totalParts;
}

void getRobotName(string& name)
{
    cout << "What is your robot's name? ";
    getline(cin, name);
}

// Ask how many parts the robot has
int getTotalParts()
{
    int totalParts;
    cout << "How many parts does your robot have? ";
    cin >> totalParts;

    // Week 08 - Private data members
    static const int DAYS = 5;
    Robot robot;
    int dailyProgress[DAYS];
    double averageProgress;

public:

    // Week 08 - Constructor
    RoboticsTracker()
    {
        robot.name = "";
        robot.totalParts = 0;
        robot.finishedParts = 0;
        robot.partsLeft = 0;
        robot.hoursWorked = 0.0;
        robot.percentageCompleted = 0.0;
        robot.difficulty = Easy;

        averageProgress = 0.0;

        for (int i = 0; i < DAYS; i++)
        {
            dailyProgress[i] = 0;
        }
    }

private:

    // Display the welcome message
    void displayBanner()
    {
        cout << "=================================" << endl;
        cout << " Welcome to the Robotics Tracker!" << endl;
        cout << "=================================" << endl;
        cout << endl;
    }

    // Calculate the robot's progress
    double calculateProgress(int finishedParts, int totalParts)
    {
        return finishedParts * 100.0 / totalParts;
    }
    return totalParts;
}

int getFinishedParts(int totalParts)
{
    int finishedParts;
    cout << "How many parts are finished? ";
    cin >> finishedParts;

    while (cin.fail() || finishedParts < 0 || finishedParts > totalParts)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Try again: ";
        cin >> finishedParts;
    }
    return finishedParts;
}

double getHoursWorked()
{
    double hoursWorked = 0.0;
    cout << "How many hours have you worked on your robot? ";
    cin >> hoursWorked;

    while (cin.fail() || hoursWorked < 0)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Enter a valid number of hours: ";
        cin >> hoursWorked;
    }
    return hoursWorked;
}

// Week 06 - Store and validate five daily progress values
void getDailyProgress(int progress[], int size)
{
    cout << endl;
    cout << "Enter your robot's progress for 5 days (0-100)." << endl;

    for (int i = 0; i < size; i++)
    {
        cout << "Day " << i + 1 << ": ";
        cin >> progress[i];

        while (cin.fail() || progress[i] < 0 || progress[i] > 100)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Enter 0-100: ";
            cin >> progress[i];
        }
    }
}

// Week 06 - Calculate average daily progress
double calculateAverage(const int progress[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += progress[i];
    }

    return static_cast<double>(total) / size;
}

void displayMenu()
{
    cout << endl;
    cout << "Robotics Progress Tracker Menu" << endl;
    cout << "1. View Robot Progress" << endl;
    cout << "2. Check Robot Readiness" << endl;
    cout << "3. Get Building Advice" << endl;
}

void saveReport(const string& robotName, int totalParts,
    int finishedParts, int partsLeft, double hoursWorked,
    double percentageCompleted, const int progress[], int size,
    double averageProgress)
{
    ofstream report("report.txt");
    report << fixed << setprecision(1);
    report << "Robotics Build Tracker" << endl;
    report << "----------------------------------" << endl;
    report << left << setw(24) << "Robot Name" << robotName << endl;
    report << left << setw(24) << "Total Parts" << totalParts << endl;
    report << left << setw(24) << "Finished Parts" << finishedParts << endl;
    report << left << setw(24) << "Parts Left" << partsLeft << endl;
    report << left << setw(24) << "Hours Worked" << hoursWorked << endl;
    report << left << setw(24) << "Completion Percentage"
        << percentageCompleted << "%" << endl;

    // Week 06 - Add array results to the report
    for (int i = 0; i < size; i++)
    {
        report << "Day " << i + 1 << " Progress: "
            << progress[i] << "%" << endl;
    }
    report << "Average Daily Progress: "
        << averageProgress << "%" << endl;

    report.close();
}

void changeConsoleColor()
{
    HANDLE Console = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(Console, 13);
}

int main()
{
    changeConsoleColor();

    // Get and validate the robot's name
    void getRobotName(string& name)
    {
        cout << "What is your robot's name? ";
        getline(cin, name);

        // Week 07 - Validate the robot's name
        while (name.empty())
        {
            cout << "Invalid name. Enter your robot's name: ";
            getline(cin, name);
        }
    }

    // Ask how many parts the robot has
    int getTotalParts()
    {
        int totalParts;

        cout << "How many parts does your robot have? ";
        cin >> totalParts;

        while (cin.fail() || totalParts <= 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid input. Enter a number greater than 0: ";
            cin >> totalParts;
        }

        return totalParts;
    }

    // Ask how many parts are finished
    int getFinishedParts(int totalParts)
    {
        int finishedParts;

        cout << "How many parts are finished? ";
        cin >> finishedParts;
    // Variables for the robot
    string robotName;
    int totalParts;
    int finishedParts;
    int partsLeft;
    double hoursWorked = 0.0;

    // Week 06 - Array and difficulty
    const int DAYS = 5;
    int dailyProgress[DAYS] = { 0 };
    int difficultyChoice;

    // Ask for the robot's name
    getRobotName(robotName);

    // Ask how many parts the robot has
    totalParts = getTotalParts();

    // Ask how many parts are finished
    finishedParts = getFinishedParts(totalParts);

    // Ask how many hours were worked
    hoursWorked = getHoursWorked();

    // Week 06 - Get daily progress and average
    getDailyProgress(dailyProgress, DAYS);
    double averageProgress =
        calculateAverage(dailyProgress, DAYS);

    // Week 06 - Select robot difficulty
    cout << endl;
    cout << "Robot difficulty (1=Easy, 2=Medium, 3=Hard): ";
    cin >> difficultyChoice;

    while (cin.fail() || difficultyChoice < 1 || difficultyChoice > 3)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid choice. Enter 1-3: ";
        cin >> difficultyChoice;
    }

    Difficulty difficulty = static_cast<Difficulty>(difficultyChoice);

    switch (difficulty)
    {
    case Easy:
        cout << "Difficulty: Easy" << endl;
        break;
    case Medium:
        cout << "Difficulty: Medium" << endl;
        break;
    case Hard:
        cout << "Difficulty: Hard" << endl;
        break;
    }

    // Calculate how many parts are left
    partsLeft = totalParts - finishedParts;

    // Calculate percentage of parts complete
    double percentageCompleted = calculateProgress(finishedParts, totalParts);

        while (cin.fail() || finishedParts < 0 ||
            finishedParts > totalParts)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid input. Try again: ";
            cin >> finishedParts;
        }

        return finishedParts;
    }

    // Ask how many hours were worked
    double getHoursWorked()
    {
        double hoursWorked = 0.0;
    // Ask the user if they want to use the menu again
    char repeatChoice;

    do
    {
        // Menu for the Robotics Progress Tracker
        int menuChoice;

        displayMenu();

        cout << "How many hours have you worked on your robot? ";
        cin >> hoursWorked;

        while (cin.fail() || hoursWorked < 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid input. Enter a valid number of hours: ";
            cin >> hoursWorked;
        }

        return hoursWorked;
    }

    // Collect and validate robot difficulty
    Difficulty getDifficulty()
    {
        int difficultyChoice;

        cout << endl;
        cout << "Robot difficulty (1=Easy, 2=Medium, 3=Hard): ";
        cin >> difficultyChoice;

        while (cin.fail() || difficultyChoice < 1 ||
            difficultyChoice > 3)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid choice. Enter 1-3: ";
            cin >> difficultyChoice;
        }

        return static_cast<Difficulty>(difficultyChoice);
    }

    // Week 07 - Collect information using the Robot structure
    void getRobotInformation(Robot& robot)
    {
        getRobotName(robot.name);

        robot.totalParts = getTotalParts();

        robot.finishedParts = getFinishedParts(robot.totalParts);

        robot.hoursWorked = getHoursWorked();

        robot.difficulty = getDifficulty();
    }

    // Week 07 - Perform calculations using the structure
    void calculateRobotInformation(Robot& robot)
    {
        robot.partsLeft = robot.totalParts - robot.finishedParts;

        robot.percentageCompleted =
            calculateProgress(robot.finishedParts, robot.totalParts);
    }

    // Store and validate five daily progress values
    void getDailyProgress(int progress[], int size)
    {
        cout << endl;
        cout << "Enter your robot's progress for 5 days (0-100)." << endl;

        for (int i = 0; i < size; i++)
        {
            cout << "Day " << i + 1 << ": ";
            cin >> progress[i];

            while (cin.fail() || progress[i] < 0 ||
                progress[i] > 100)
            {
                cin.clear();
                cin.ignore(1000, '\n');

                cout << "Invalid input. Enter 0-100: ";
                cin >> progress[i];
            }
        }
    }

    // Calculate average daily progress
    double calculateAverage(const int progress[], int size)
    {
        int total = 0;

        for (int i = 0; i < size; i++)
        {
            total += progress[i];
        }

        return static_cast<double>(total) / size;
    }

    // Convert the difficulty enum into readable text
    string getDifficultyName(Difficulty difficulty)
    {
        switch (difficulty)
        {
        case Easy:
            return "Easy";

        case Medium:
            return "Medium";

        case Hard:
            return "Hard";

        default:
            return "Unknown";
        }
    }

public:

    // Display the menu
    void displayMenu()
    {
        cout << endl;
        cout << "Robotics Progress Tracker Menu" << endl;
        cout << "1. View Robot Progress" << endl;
        cout << "2. Check Robot Readiness" << endl;
        cout << "3. Get Building Advice" << endl;
    }

    // Week 07 - Display the information stored in the structure
    // Week 08 - Access private class data directly
    void displayRobotProgress()
    {
        cout << fixed << setprecision(1);

        cout << endl;
        cout << "Robot Progress Table" << endl;
        cout << "----------------------------------" << endl;

        cout << left << setw(24) << "Robot Name"
            << robot.name << endl;

        cout << left << setw(24) << "Total Parts"
            << robot.totalParts << endl;

        cout << left << setw(24) << "Finished Parts"
            << robot.finishedParts << endl;

        cout << left << setw(24) << "Parts Left"
            << robot.partsLeft << endl;

        cout << left << setw(24) << "Hours Worked"
            << robot.hoursWorked << endl;

        cout << left << setw(24) << "Completion Percentage"
            << robot.percentageCompleted << "%" << endl;

        cout << left << setw(24) << "Difficulty"
            << getDifficultyName(robot.difficulty) << endl;

        cout << endl;
        cout << "Daily Progress" << endl;
        cout << "----------------------------------" << endl;

        for (int i = 0; i < DAYS; i++)
        {
            cout << "Day " << i + 1 << " Progress: "
                << dailyProgress[i] << "%" << endl;
        }

        cout << "Average Daily Progress: "
            << averageProgress << "%" << endl;
    }

    // Week 07 - Save the report using the structure
    // Week 08 - Access private class data directly
    void saveReport()
    {
        ofstream report("report.txt");

        if (!report)
        {
            cout << "Unable to open report.txt." << endl;
            return;
        }

        report << fixed << setprecision(1);

        report << "Robotics Build Tracker" << endl;
        report << "----------------------------------" << endl;

        report << left << setw(24) << "Robot Name"
            << robot.name << endl;

        report << left << setw(24) << "Total Parts"
            << robot.totalParts << endl;

        report << left << setw(24) << "Finished Parts"
            << robot.finishedParts << endl;

        report << left << setw(24) << "Parts Left"
            << robot.partsLeft << endl;

        report << left << setw(24) << "Hours Worked"
            << robot.hoursWorked << endl;

        report << left << setw(24) << "Completion Percentage"
            << robot.percentageCompleted << "%" << endl;

        report << left << setw(24) << "Difficulty"
            << getDifficultyName(robot.difficulty) << endl;

        report << endl;
        report << "Daily Progress" << endl;
        report << "----------------------------------" << endl;

        for (int i = 0; i < DAYS; i++)
        {
            report << "Day " << i + 1 << " Progress: "
                << dailyProgress[i] << "%" << endl;
        }

        report << "Average Daily Progress: "
            << averageProgress << "%" << endl;

        report.close();

        cout << "Your robot's progress has been saved." << endl;
    }

    // Change console text color
    void changeConsoleColor()
    {
        HANDLE Console = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(Console, 13);
    }

    // Week 08 - Run the program using the class
    void run()
    {
        changeConsoleColor();
        displayBanner();

        // Collect robot information
        getRobotInformation(robot);

        // Calculate robot information
        calculateRobotInformation(robot);

        // Collect daily progress
        getDailyProgress(dailyProgress, DAYS);

        averageProgress =
            calculateAverage(dailyProgress, DAYS);

        // Display five robot building progress steps
        cout << endl;
        cout << "Robot Building Checklist" << endl;

        for (int step = 1; step <= 5; step++)
        {
            cout << "Building step " << step << " of 5" << endl;
        }

        char repeatChoice;

        do
        {
            int menuChoice;

            displayMenu();

            cout << "Enter your choice (1-3): ";
            cin >> menuChoice;

            while (cin.fail() || menuChoice < 1 || menuChoice > 3)
            {
                cin.clear();
                cin.ignore(1000, '\n');

                cout << "Invalid choice. Enter 1, 2, or 3: ";
                cin >> menuChoice;
            }

            switch (menuChoice)
            {
            case 1:

                displayRobotProgress();

                saveReport();

                break;

            case 2:

                // Check if the robot is ready
                if (robot.percentageCompleted >= 75 &&
                    robot.hoursWorked >= 5)
                {
                    cout << "Your robot is almost ready!" << endl;
                }
                else
                {
                    cout << "Your robot still needs more work." << endl;
                }

                break;

            case 3:

                // Give advice based on robot progress
                if (robot.percentageCompleted < 50 ||
                    robot.hoursWorked < 3)
                {
                    cout << "Your robot needs more building time." << endl;
                }
                else
                {
                    cout << "Keep up the good work on your robot!" << endl;
                }

                break;

            default:

                cout << "Invalid choice." << endl;
            }

            cout << endl;
            cout << "Would you like to use the menu again? (y/n): ";
            cin >> repeatChoice;

            while (repeatChoice != 'y' && repeatChoice != 'Y' &&
                repeatChoice != 'n' && repeatChoice != 'N')
            {
                cout << "Invalid choice. Enter y or n: ";
                cin >> repeatChoice;
            }

        } while (repeatChoice == 'y' || repeatChoice == 'Y');
    }
        // Use the menu choice to decide what to do
        switch (menuChoice)
        {
        case 1:
            cout << "Here is your robot's progress." << endl;
            break;

        case 2:
            // Check if the robot is ready
            if (percentageCompleted >= 75 && hoursWorked >= 5)
            {
                cout << "Your robot is almost ready!" << endl;
            }
            else
            {
                cout << "Your robot still needs more work." << endl;
            }
            break;

        case 3:
            // Give advice based on the robot's progress
            if (percentageCompleted < 50 || hoursWorked < 3)
            {
                cout << "Your robot needs more building time." << endl;
            }
            else
            {
                cout << "Keep up the good work on your robot!" << endl;
            }
            break;

        default:
            cout << "Invalid choice. Please enter 1, 2, or 3." << endl;
            continue;
        }

        if (menuChoice == 1)
        {
            // Display the robot's progress
            cout << endl;
            cout << "Robotics Build Tracker" << endl;
            cout << "Your robot " << robotName << " has "
                << totalParts << " parts." << endl;
            cout << finishedParts << " parts are finished and "
                << partsLeft << " parts still need to be completed."
                << endl;
            cout << "Completion percentage: "
                << percentageCompleted << "%" << endl;

            // Robot progress table
            cout << fixed << setprecision(1);
            cout << endl;
            cout << "Robot Progress Table" << endl;
            cout << "----------------------------------" << endl;
            cout << left << setw(24) << "Robot Name" << robotName << endl;
            cout << left << setw(24) << "Total Parts" << totalParts << endl;
            cout << left << setw(24) << "Finished Parts" << finishedParts << endl;
            cout << left << setw(24) << "Parts Left" << partsLeft << endl;
            cout << left << setw(24) << "Hours Worked" << hoursWorked << endl;
            cout << left << setw(24) << "Completion Percentage"
                << percentageCompleted << "%" << endl;

            // Week 06 - Display daily progress and average
            for (int i = 0; i < DAYS; i++)
            {
                cout << "Day " << i + 1 << " Progress: "
                    << dailyProgress[i] << "%" << endl;
            }
            cout << "Average Daily Progress: "
                << averageProgress << "%" << endl;

            // Robotics report file
            saveReport(robotName, totalParts, finishedParts,
                partsLeft, hoursWorked, percentageCompleted,
                dailyProgress, DAYS, averageProgress);

            cout << "Your robot's progress has been saved." << endl;
            cout << endl;
        }

        // Ask whether user wants to use menu again
        cout << "Would you like to use the menu again? (y/n): ";
        cin >> repeatChoice;

}; // End of RoboticsTracker class

int main()
{
    // Week 08 - Create an object of the class
    RoboticsTracker tracker;

    // Week 08 - Start the program
    tracker.run();

    return 0;
}
