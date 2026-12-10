#include <iostream>

using std::cout;

int main() {
    cout << "C++ Fundamentals\n"; //sai ở đây phải là "C++ ..." << "\n"
    std::endl; //sai ở đây, vì để đây vô dụng, cần xóa vì nó đồng nghĩa với "\n"
    cout << "Learning C++\n"; //ở đây tương tự dòng "C++ ..." 
    return 0;
} //nó hoạt động từ in ra C++ Fun... sau đó xuống dòng, rồi in "Learning C++" sau đó xuống dòng, và trả về 0 khi chương trình hoàn thành
