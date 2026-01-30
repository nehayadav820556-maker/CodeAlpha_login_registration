#include<iostream>
#include<fstream> //file handling (save\read data)
#include<string>
using namespace std;

// Function to check if username already exists

bool userExists(string username){
    ifstream file("users.txt");
    string u,p;
    while(file>> u >> p){
        if(u == username){
            return true;
        }
    }
    file.close();
    return false;
}

//Registration function 
void registerUser(){
    string username, password;
    cout << "\n--- Register ---\n";
    cout << "Enter username:";
    cin>> username;

    if(userExists(username)){
        cout << "Username already exists!\n";
        return;
    }
    cout << "Enter password:";
    cin>>password;

    ofstream file("users.txt",ios::app);
    file << username << " "<< password << endl;
    file.close();

    cout << "Registration succesful!\n";
}
// Login function
void loginUser(){
    string username,password, u, p;
    cout << "\n--- Login ---\n";
    cout <<"Enter username:";
    cin>> username;
    cout<< "Enter password:";
    cin>> password;

    ifstream file("users.txt");
    bool found = false;

    while (file>> u >> p){
        if(u== username&& p== password){
            found = true;
            break;
        }
    }
    file.close();

    if(found)
        cout << "Login successful!\n";
    else
       cout << "Invalid username or password!\n";
    

}

int main(){
    int choice;
    do{
        cout << "\n=== Login & Registration System ===\n";
        cout<< "1.Register\n";
        cout<< "2.Login\n";
        cout << "3.Exit\n";
        cout << " Enter choice:";
        cin>> choice;

        switch(choice){
            case 1: registerUser();
            break;
            case 2: loginUser(); break;
            case 3: cout << "Thank you!\n"; break;
            default:cout << "Invalid choice!\n";

        } 
    }while(choice !=3);
    return 0;
}