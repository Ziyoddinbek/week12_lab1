#include <iostream>
#include <vector>
using namespace std;
//Problem1

int evencount(const int*a, int size) {
    int count=0;
    const int *pointer=a;
    for(int i=0;i<size;i++) {
        if(*pointer%2==0) {
            count++;
        }
        pointer++;
    }
    return count;
}

//Problem3
bool is_mirrored(const int* a, const int* b,int size) {
    const int *pointera=a;
    const int *pointerb=b+size-1;
    for (int i=0;i<size;i++) {
        if (*pointera != *pointerb) {
            return false;
        }
        pointera++;
        pointerb--;
    }
    return true;
}

//Problem4
void sumArrays(const double* arr1,const double*arr2, double* sum,int size) {
    for(int i=0;i<size;i++) {
        sum[i]=arr1[i]+arr2[i];
    }
    cout<<"sumArrays: ";
    for(int i=0;i<size;i++) {
        cout<<sum[i]<<" ";
    }
    cout<<endl;
}

//Problem5
void swap(int* arr1,int* arr2,int size) {
    for(int i=0;i<size;i++) {
        int temp=*(arr1+i);
        *(arr1+i)=*(arr2+i);
        *(arr2+i)=temp;
    }

}

//Problem6
bool is_in(const int* arr1,const int* arr2, int size1,int size2){
    const int *p1=arr1;
    const int *p2;
    for(int i=0;i<size1;i++, p1++) {
        bool found=false;
        p2=arr2;

    for (int j=0; j<size2; j++, p2++) {
        if (*p1 != *p2) {
            found=false;
            break;
        }
    }
        if (!found) {
            return true;
        }
    }
    return false;


}

//Problem7
void power(double* n,const int* p) {
    double base=*n;
    int exp=*p;
    double result=1;
    if (exp<0) {
        exp=-exp;
        for(int i=0;i<exp;i++) {
            result*=base;
        }
        *n=1/result;
    }
    else {
        for(int i=0;i<exp;i++) {
            result*=base;
        }
        *n=result;
    }
}

//Problem8
vector <int> addOne(vector <int> &v) {
    int carry = 1;
    for (int i = v.size() - 1; i >= 0; i--) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
    }
    if (carry == 1) {
        v.insert(v.begin(), 1);

    }
    return v;

}

//Problem10
int singleNum(vector<int>& vec) {
    int result=0;
    for (int x:vec) {
        result ^= x;
    }
    return result;
}

int main(){

    //Problem1
    const int SIZE = 10;
    float *ptr, arr[SIZE];
    ptr = arr;
    for (int i = 0; i < SIZE; i++)
    {

        float grade;
        cin >> grade;
        *(ptr + i) = grade * 0.3;
    }

    for (int i = SIZE - 1; i >= 0; i--)
    {
        cout << *(ptr + i) << " ";
    }

    cout << endl;


    //Problem2

    int size;
    cin >> size;
    int array[size];
    for (int i = 0; i < size; i++) {
        cin >> array[i];
    }
    cout << evencount(array, size) << endl;


    //Problem3
    int size3;
    cin >> size3;
    int array3[size3], barray3[size3];

    for (int i = 0; i < size3; i++) {
        cin >> array3[i];
    }
    for (int i = 0; i < size3; i++) {
        cin>> barray3[i];
    }

    if (is_mirrored(array3, barray3, size3)) {
        cout << 1<< endl;
    }
    else cout << 0<< endl;

    //Problem4
    int n4;
    cin >> n4;
    double array4[n4], barray4[n4], sum3[n4];
    for (int i = 0; i < n4; i++) {
        cin>>array4[i];
    }
    for (int i = 0; i < n4; i++) {
        cin>>barray4[i];
    }

    sumArrays(array4,barray4,sum3,n4);


    //Problem5
    int n5;
    cin >> n5;
    int array5[n5], barray5[n5];
    for (int i = 0; i < n5; i++) {
        cin>>array5[i];
    }
    for (int i = 0; i < n5; i++) {
        cin>>barray5[i];
    }



    swap(array5, barray5,n5);
    for (int i = 0; i < n5; i++) {
        cout<<array5[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i < n5; i++) {
        cout<<barray5[i]<<" ";
    }



    //Problem6
    int n6;
    cin >> n6;
    int array6[n6];
    for (int i = 0; i < n6; i++) {
        cin>>array6[i];
    }
    cout<<endl;
    int nb6;
    cin >> nb6;
    int barray6[nb6];
    for (int i = 0; i < nb6; i++) {
        cin>>barray6[i];
    }


    if (is_in(array6, barray6, n6, nb6)) {
        cout<<1<<endl;
    }
    else{ cout<<0<<endl; }

    //Problem7
    double n7;
    int p7;
    cin >> n7 >> p7;

    power(&n7,&p7);
    cout<<n7;

    //Problem8
    vector <int> v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        int x;
        cin>>x;
        v.push_back(x);
    }
    v=addOne(v);
    for(int i=0;i<v.size();i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    //Problem9
    string s;
    cin>>s;
    if (!s.empty()) {
        s[0]=toupper(s[0]);
        for(int i=1;i<s.length();++i)
            s[i]=tolower(s[i]);
    }
    cout<<s<<endl;

    //Problem10
    vector<int> o;
    int t1;
    while(cin>>t1){
        o.push_back(t1);
    }
    cout<<singleNum(o);
    return 0;
}
