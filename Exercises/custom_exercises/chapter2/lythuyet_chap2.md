1. std::cout có chức năng gì?

in ra output, sử dụng lệnh cout trong thư viện chuẩn iostream





2\. std là gì? Tại sao phải viết std::cout thay vì chỉ viết cout?

std là không gian tên (namespace) chuẩn. std dùng để đóng gói các thực thể.vì std::cout chỉ ra thằng cout nằm trong std. giúp cho c++ biết nó là đc sử dụng trong thư viên chuẩn , tránh trùng tên với hàm, biến.





3\. using std::cout; khác gì với using namespace std;?



dùng using std::cout chỉ được bỏ tiền tố std:: trước cout, còn using namespace std; thì sẽ cho phép sử dụng ko cần std:: cho toàn bộ thư viện chuẩn.



4\. Vì sao sử dụng using namespace std; có thể gây ra vấn đề trong chương trình lớn?

vì có biến , hàm sẽ bị trùng tên với các lệnh như cout, cin, vector,...





5\. Toán tử << trong std::cout << "Hello"; có ý nghĩa gì?

để đẩy giá trị "Hello" sang std::cout vốn là lệnh in ra màn hình.

