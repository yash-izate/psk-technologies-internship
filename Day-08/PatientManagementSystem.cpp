
/*
    Organization     : PSK Technologies
    Intern Name      : Yash Izate
    Intern ID        : PSK/INT/2026/#774
    Email            : yashizate.softech@gmail.com
    Internship       : MERN Stack + Generative AI

    Task: Hospital Patient Management System

    Requirements:
    1. Create a Patient class with Patient ID, Name, Age,
       Disease and Consultation Fees.
    2. Use a default constructor to initialize patient details.
    3. Use a parameterized constructor to register a patient.
    4. Use a copy constructor to copy an existing patient record.
    5. Demonstrate constructor overloading.
    6. Use a destructor to display a message when an object is destroyed.
    7. Apply encapsulation using private data members and public
       getter/setter functions.
    8. Implement abstraction through registerPatient(),
       updateDetails() and generateBill().
*/

#include <iostream>
#include <string>
#include <limits>

using namespace std;

class Patient
{
private:
    int patientId;
    string name;
    int age;
    string disease;
    double consultationFees;

public:

    // Default Constructor
    Patient()
    {
        patientId = 0;
        name = "Not Registered";
        age = 0;
        disease = "Not Specified";
        consultationFees = 0.0;

        cout << "\nDefault constructor called.\n";
    }

    // Parameterized Constructor - Partial Details
    Patient(int id, string patientName)
    {
        patientId = id;
        name = patientName;
        age = 0;
        disease = "Not Specified";
        consultationFees = 0.0;

        cout << "\nTwo-parameter constructor called.\n";
    }

    // Parameterized Constructor - Complete Details
    Patient(int id, string patientName, int patientAge,
            string patientDisease, double fees)
    {
        patientId = id;
        name = patientName;
        age = patientAge;
        disease = patientDisease;
        consultationFees = fees;

        cout << "\nParameterized constructor called.\n";
    }

    // Copy Constructor
    Patient(const Patient &p)
    {
        patientId = p.patientId;
        name = p.name;
        age = p.age;
        disease = p.disease;
        consultationFees = p.consultationFees;

        cout << "\nCopy constructor called.\n";
    }

    // Destructor
    ~Patient()
    {
        cout << "\nPatient object " << patientId
             << " destroyed.\n";
    }

    // Getter Functions
    int getPatientId() const
    {
        return patientId;
    }

    string getName() const
    {
        return name;
    }

    int getAge() const
    {
        return age;
    }

    string getDisease() const
    {
        return disease;
    }

    double getConsultationFees() const
    {
        return consultationFees;
    }

    // Setter Functions
    void setPatientId(int id)
    {
        patientId = id;
    }

    void setName(string patientName)
    {
        name = patientName;
    }

    void setAge(int patientAge)
    {
        if (patientAge > 0)
        {
            age = patientAge;
        }
        else
        {
            cout << "Invalid age.\n";
        }
    }

    void setDisease(string patientDisease)
    {
        disease = patientDisease;
    }

    void setConsultationFees(double fees)
    {
        if (fees >= 0)
        {
            consultationFees = fees;
        }
        else
        {
            cout << "Invalid consultation fees.\n";
        }
    }

    // Abstraction: Register Patient
    void registerPatient()
    {
        cout << "\n========== PATIENT REGISTRATION ==========\n";

        cout << "Enter Patient ID: ";
        cin >> patientId;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Patient Name: ";
        getline(cin, name);

        cout << "Enter Patient Age: ";
        cin >> age;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Disease: ";
        getline(cin, disease);

        cout << "Enter Consultation Fees: ";
        cin >> consultationFees;

        cout << "\nPatient registered successfully.\n";
    }

    // Abstraction: Update Patient Details
    void updateDetails()
    {
        cout << "\n========== UPDATE PATIENT DETAILS ==========\n";

        cout << "Enter Updated Age: ";
        cin >> age;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Updated Disease: ";
        getline(cin, disease);

        cout << "Enter Updated Consultation Fees: ";
        cin >> consultationFees;

        cout << "\nPatient details updated successfully.\n";
    }

    // Display Patient Details
    void displayDetails() const
    {
        cout << "\n========== PATIENT DETAILS ==========\n";

        cout << "Patient ID        : " << patientId << endl;
        cout << "Patient Name      : " << name << endl;
        cout << "Patient Age       : " << age << endl;
        cout << "Disease           : " << disease << endl;
        cout << "Consultation Fees : Rs. " << consultationFees << endl;
    }

    // Abstraction: Generate Consultation Bill
    void generateBill() const
    {
        cout << "\n========== CONSULTATION BILL ==========\n";

        cout << "Patient ID   : " << patientId << endl;
        cout << "Patient Name : " << name << endl;
        cout << "Disease      : " << disease << endl;

        cout << "---------------------------------------\n";
        cout << "Consultation Fees : Rs. "
             << consultationFees << endl;
        cout << "---------------------------------------\n";

        cout << "Total Payable     : Rs. "
             << consultationFees << endl;
    }
};

int main()
{
    cout << "===== HOSPITAL PATIENT MANAGEMENT SYSTEM =====\n";

    // 1. Default Constructor
    Patient patient1;

    patient1.registerPatient();
    patient1.displayDetails();
    patient1.generateBill();

    // 2. Parameterized Constructor - Partial Details
    Patient patient2(1002, "Rahul Sharma");

    patient2.setAge(35);
    patient2.setDisease("Fever");
    patient2.setConsultationFees(500);

    patient2.displayDetails();
    patient2.generateBill();

    // 3. Parameterized Constructor - Complete Details
    Patient patient3(1003, "Amit Patil", 42,
                     "Diabetes", 800);

    patient3.displayDetails();
    patient3.generateBill();

    // 4. Copy Constructor
    Patient patient4(patient3);

    cout << "\n========== COPIED PATIENT RECORD ==========\n";

    patient4.displayDetails();
    patient4.generateBill();

    // 5. Update Patient Details
    patient2.updateDetails();

    patient2.displayDetails();
    patient2.generateBill();

    cout << "\n===== END OF PATIENT MANAGEMENT SYSTEM =====\n";

    return 0;
}
