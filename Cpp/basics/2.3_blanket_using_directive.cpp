#include <iostream>
using namespace std; // chỉ thị sử dụng namespace: cho phép sử dụng các tên trong namespace std mà không cần dùng lại tiền tố std::
// nếu không có dòng này thì phải bắt buộc sử dụng tiền tố std::
int main() {
  cout << "wow"; //đây là ví dụ. khi sử dụng using namespace std; thì lệnh cout không cần sử dụng tiền tố c:: ở đầu
  // nếu dòng chỉ thị biến mất thì dòng trên phải là std::cout << "wow";
}
