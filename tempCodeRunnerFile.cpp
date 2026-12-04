#include <iostream>
using namespace std;
int main ()
{
    /*
    phân tích bài toán
    -input là gì?
    -output là gì?
    -process các bước thực hiện

    input: tổng doanh thu 8.6 (triệu đô) , tỉ lệ của East Coast 58% (0.58)
    output: tính doanh thu dự đoán của phòng sale The East Coast và gắn cho biến doanhThuEC
process:
    // B1: khai báo biến doanhThu, tiLe, doanhThuEC
    // B2: nhập giá trị cho doanhThu, tiLe
    // B3: tính doanh thu East Coast và gắn giá trị cho biến doanhThuEC
    // B4: in kết quả của biến ra màn hình
    */
//    B1: khai báo biến doanhThu, tiLe, doanhThuEC
double doanhThu, tiLe, doanhThuEC;
//     B2: nhập giá trị cho doanhThu, tiLe
doanhThu=8.6;
tiLe=0.58;
//     B3: tính doanh thu East Coast và gắn giá trị cho biến doanhThuEC
doanhThuEC=doanhThu*tiLe;
//     B4: in kết quả của biến ra màn hình
cout<<" doanh thu East Coast = "<<doanhThuEC<<" trieu do";
    return 0;
}