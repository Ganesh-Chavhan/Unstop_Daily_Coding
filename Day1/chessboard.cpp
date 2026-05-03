#include <iostream>
#include <string>

std::string determineColor(const std::string& s) {
    // Write your logic here to determine the color based on the string s.
    // Return "Black" or "White" based on the problem statement.
    
    if(s[0]=='a'||s[0]=='c'||s[0]=='e'||s[0]=='g'){
        int num= (int)s[1];
        // cout<<num<<endl;
        if(num%2==0){
            return "White";
        }
        else return "Black";
    }
    else{
        int num = (int)s[1];
        // cout<<num<<endl;
        if(num%2==0){
            return "Black";
        }
        else return "White";
    }
    return "";
}

int main() {
    std::string s;
    std::cin >> s;
    std::string result = determineColor(s);
    std::cout << result << std::endl;
    return 0;
}