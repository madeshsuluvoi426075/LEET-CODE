#include<iostream>
using namespace std;
int main(){

}


int a=10;
int *p = &a;
int *q = &p;
pf("%u",a);
pf("%u",&a);
pf("%u",p);
pf("%u",&p);
pf("%u",*p);
pf("%u",q);
pf("%u",&q);
pf("%u",*q);
