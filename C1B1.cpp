#include <iostream>
using namespace std;
int main ()
{
    /*
    phân thích bài toán
    -input là gì?
    -output là gì?
    -process các bước thực hiện

    input: 50 , 100
    output: tính tổng 2 số và gắn cho biến total
process:
    // B1: khai báo biến a, b, total
    // B2: nhập giá trị cho a, b
    // B3: tính tổng và gắn giá trị cho biến total
    // B4: in kết quảcủa biến ra màn hình
    */
//    B1: khai báo biến a, b, total
int a, b, total;
//     B2: nhập giá trị cho a, b
a=50;
b=100;
//     B3: tính tổng và gắn giá trị cho biến total
total=a+b;
//     B4: in kết quảcủa biến ra màn hình
cout<<" a + b = "<<total;
    return 0;
}
