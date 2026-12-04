//Comment trên 1 dòng
/* 
Comment trên nhiều dòng
*/
//sử dụng thư viện: #include<tên>
#include <iostream>
using namespace std;
int main()
{
   //1. Nhập xuất dữ liệu
   //Cú pháp nhập: cin>>biến;
   //Cú pháp xuất: cout<<"chuỗi"<<biến;
   //2. Biến (Variable): sử dụng lưu trữ các giá trị trong chương trình
   //Hỗ trợ tính toán trong chương trình
   //Cú pháp khai báo biến: kiểu_dữ_liệu tên_biến;
   //Quy tắc tên biến:
   //     +Không sử dụng ký tự đặc biệt
   //     +Số không được đứng đầu tên biến
   //     +Phân biệt chữ hoa và chữ thường
   //     +Tên biến là UNIQUE (không trùng với nhau)
   //     +Không ghi tiếng việt có dấu,khoảng trắng
 int number = 10;//integer - số nguyên
 float PI = 3.14;//float - số thực
 bool isStudent = true;//boolean - luận lý
 char bloodtype = 'A';//character - ký tự
 //cout<<"nhóm máu: "<<bloodtype;
 //3. toán tử số học (math operators)
 int a= 3 , b= 5;
 cout << "a+b=" << a + b << endl;
cout << "a-b=" << a - b << endl;
cout << "a*b=" << a * b << endl;
cout << "a/b=" << a / b << endl;
cout << "a%b=" << a % b << endl; // chia lấy dư      
 
 return 0;
} 