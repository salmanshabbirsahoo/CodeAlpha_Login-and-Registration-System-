#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
int choice;
string username, password;
cout<<"=== Login & Registration System ==="<<endl;
cout<<"1. Register"<<endl;
cout<<"2. Login"<<endl;
cout<<"Enter your choice: ";
cin>>choice;
// registration part
if(choice==1){

cout<<"\n-- Register --"<<endl;
cout<<"Enter username: ";
cin>>username;
cout<<"Enter password: ";
cin>>password;
// simple checks
if(username==""){
cout<<"Username cant be empty"<<endl;
return 0;
}
if(password.length()<4){
cout<<"Password too short, must be 4 characters at least"<<endl;
return 0;
}

// opening file to check if user already exist
ifstream checkFile("users.txt");
string storedUser, storedPass;
bool exists=false;

while(checkFile>>storedUser>>storedPass){
if(storedUser==username){
exists=true;
break;
}
}

checkFile.close();

if(exists==true){
cout<<"This username already taken"<<endl;
return 0;
}

// saving user to file
ofstream outFile("users.txt", ios::app);

if(!outFile){
cout<<"File error"<<endl;
return 0;
}

outFile<<username<<" "<<password<<endl;
outFile.close();

cout<<"Registered successfully!"<<endl;

}

// login part
else if(choice==2){

cout<<"\n-- Login --"<<endl;
cout<<"Enter username: ";
cin>>username;
cout<<"Enter password: ";
cin>>password;

// opening file for reading
ifstream inFile("users.txt");

if(!inFile){
cout<<"No account found, please register first"<<endl;
return 0;
}

string storedUser, storedPass;
bool found=false;

// checking line by line
while(inFile>>storedUser>>storedPass){
if(storedUser==username && storedPass==password){
found=true;
break;
}
}

inFile.close();

if(found==true){
cout<<"Login successful"<<endl;
cout<<"Welcome "<<username<<endl;
}
else{
cout<<"Wrong username or password"<<endl;
}

}

else{
cout<<"Wrong choice entered"<<endl;
}

return 0;
}