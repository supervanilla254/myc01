//เขียนโปรแกรมแสดงข้อความ IoT-SAU
//แสดงผลคำนวณของ 2 ยกกำลัง 500
//" " double quote, ' ' single quote, # hash, / slash, \ back slash
// { } curly bracket, [ ] square bracket, ( ) round bracket, < > angle bracket
// : colon, ; semicolon, ` backtick
 
 
#include <stdio.h> //หรือ "stdio,h"
#include <math.h>
 
//การกำหนดค่าคงที่ คือ การสร้างตัวแทนเพื่อมาเก็บข้อมูลใดๆ โดยไม่สามารถเปลี่ยนค่าข้อมูลนั้นได้
#define showline printf("+++++++++++++++++++++++++++++\n");
#define SMILE "^___^ 555"
 
int main(){
    showline
    printf("IoT-SAU\n");
    showline
    showline
    printf("%lf\n", pow(2, 10) );
    printf("%s\n", SMILE );
    showline
   
    return 0;
}