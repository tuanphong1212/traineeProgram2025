#include <iostream>
#include <math.h>
#include<string>
using namespace std;

struct donthuc{
    long long heso, somu, x;
};

void nhap(donthuc &t){
    cin >> t.heso >> t.x >> t.somu;
}

void xuat(donthuc &t){
    cout << to_string(t.heso) + "x^" + to_string(t.somu) << endl;
}

long long tong(donthuc a, donthuc b){
    long long bien1 = 1ll * a.heso * pow(a.x , a.somu);
    long long bien2 = 1ll * b.heso * pow(b.x , b.somu);
    return bien1 + bien2;
}

long long hieu(donthuc a, donthuc b){
    long long bien1 = 1ll * a.heso * pow(a.x , a.somu);
    long long bien2 = 1ll * b.heso * pow(b.x , b.somu);
    return bien1 - bien2;
}

long long tich(donthuc a, donthuc b){
    long long bien1 = 1ll * a.heso * pow(a.x , a.somu);
    long long bien2 = 1ll * b.heso * pow(b.x , b.somu);
    return bien1 * bien2;
}

double thuong(donthuc a, donthuc b){
    long long bien1 = 1ll * a.heso * pow(a.x , a.somu);
    long long bien2 = 1ll * b.heso * pow(b.x , b.somu);
    return bien1 * 1.0 / bien2;
}

long long giatri(donthuc a){
    return  1ll * a.heso * pow(a.x , a.somu);
}

void daoham(donthuc a){
    cout << to_string(a.heso * a.somu) + "x^" + to_string(a.somu - 1) << endl;
}

int main(){
    donthuc a;
    donthuc b;
    nhap(a);
    nhap(b);
    xuat(a);
    xuat(b);
    cout << tong(a , b) << endl;
    cout << hieu(a , b) << endl;
    cout << tich(a , b) << endl;
    cout << thuong(a , b) << endl;
    cout << giatri(a) << endl;
    cout << giatri(b) << endl;
    daoham(a);
    daoham(b);
}
