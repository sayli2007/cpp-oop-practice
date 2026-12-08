#include<iostream>
using namespace std;
class Student {
    int rollno;
    public:
    Student(int rollno){
        this->rollno=rollno;
    }
    void display(){
        cout<<"Roll NO:"<<this->rollno;
    }
};
int main(){
    Student obj(101);
    obj.display();
    return 0;
}