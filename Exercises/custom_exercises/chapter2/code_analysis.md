Phần III — Code Analysis

Bài 5. Phân tích chương trình



Cho hai chương trình:



Chương trình A:



\#include <iostream>



int main() {

&#x20;   std::cout << "Hello\\n";

&#x20;   std::cout << "World\\n";

&#x20;   return 0;

}



Chương trình B:



\#include <iostream>



using namespace std;



int main() {

&#x20;   cout << "Hello\\n";

&#x20;   cout << "World\\n";

&#x20;   return 0;

}



Trả lời:

1\. Hai chương trình có cùng kết quả đầu ra không?

2\. Chương trình nào sử dụng namespace trực tiếp?

3\. Chương trình nào thể hiện rõ nguồn gốc của cout hơn?

4\. Trong một dự án lớn, bạn sẽ ưu tiên cách viết nào? Vì sao?

