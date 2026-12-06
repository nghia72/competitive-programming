#include <iostream>

int main(){
  std::cout << "  *  " << "\n"
            << " *** " << "\n"
            << "*****" << "\n"
            << "  *  " << "\n"
            << "  *  " << "\n"
            << "  *  " << "\n";
}
// có thể viết lại 2.4 như này, bản này chỉ sử dụng 1 lần std::cout và cũng chỉ có 1 dấu ; ở cuối.
// có thể thay 

//int main(){                        thành int main(){
  //std::cout << "  *  " << "\n"             std::cout << " * \n" << " *** \n"
            //<< " *** " << "\n"                       << " ***** \n" << " * \n"
            //<< "*****" << "\n"                       << " * \n" << " * \n";
            //<< "  *  " << "\n"
            //<< "  *  " << "\n"
            //<< "  *  " << "\n";    

// Chương trình sẽ báo lỗi và không thể biên dịch (compile) nếu bạn đặt dấu chấm phẩy ; ở cuối mỗi dòng mà thiếu std::cout ở các dòng tiếp theo.
// Nguyên nhân: Dấu ; ở cuối dòng đầu tiên đã kết thúc câu lệnh std::cout.
// Hậu quả: Các dòng sau bắt đầu bằng toán tử << bị coi là câu lệnh mới nhưng lại thiếu đối tượng std::cout để nhận dữ liệu, dẫn đến lỗi cú pháp.
