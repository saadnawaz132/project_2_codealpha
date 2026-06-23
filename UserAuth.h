#ifndef USERAUTH_H
#define USERAUTH_H

#include <string>
using namespace std;

class UserAuth {
private:
    string username;
    string password;
    const string filename = "users.txt";


    bool isUsernameDuplicate(string uname);

public:
    UserAuth();

    void registerUser(); 
    void loginUser();    
};

#endif
