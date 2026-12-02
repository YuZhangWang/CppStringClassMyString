/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:39:37
 * @link: https://yuzhang.wang/
 */

#include <iostream>
#include <cstring>

using namespace std;

class MyString
{
public:
    MyString();

    MyString(const char* Str);

    MyString(const MyString& Right);

    MyString& operator=(const MyString& Right);

    ~MyString();

    void ShowString();

private:
    char* Data;
    int Size;
};

MyString::MyString()
{
    cout << "调用缺省构造函数" << endl;
    Size = 0;

    Data = new char[1];
    if (NULL == Data)
    {
        exit(1);
    }
    *Data = '\0';
}

MyString::MyString(const char* Str)
{
    cout << "调用带参构造函数" << endl;
    if (NULL == Str)
    {
        Size = 0;
        Data = new char[1];
        if (NULL == Data)
        {
            exit(1);
        }
        *Data = '\0';
    }
    else
    {
        Size = strlen(Str);
        Data = new char[Size + 1];
        if (NULL == Data)
        {
            exit(1);
        }
        strcpy(Data, Str);
    }
}

MyString::MyString(const MyString& Str)
{
    cout << "调用拷贝构造函数" << endl;
    Size = Str.Size;
    Data = new char[Size + 1];
    if (NULL == Data)
    {
        exit(1);
    }
    strcpy(Data, Str.Data);
}

MyString& MyString::operator=(const MyString& Str)
{
    cout << "调用赋值运算符函数" << endl;
    if (this == &Str)
    {
        return *this;
    }

    delete[] Data;

    Size = Str.Size;
    Data = new char[Size + 1];
    if (NULL == Data)
    {
        exit(1);
    }

    strcpy(Data, Str.Data);

    return *this;
}

MyString::~MyString()
{
    cout << "调用析构函数" << endl;
    delete[] Data;
}

void MyString::ShowString()
{
    cout << Data << endl;
}

int main()
{
    MyString Str1;
    MyString Str2("C++");
    MyString Str3(Str2);
    Str1 = Str3;
    Str1.ShowString();
    Str2.ShowString();
    Str3.ShowString();
    return 0;
}
