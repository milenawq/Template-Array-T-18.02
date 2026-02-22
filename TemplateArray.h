//
// Created by Milena on 22.02.2026.
//

#ifndef TEMPLATE_ARRAY_T__18_02_TEMPLATEARRAY_H
#define TEMPLATE_ARRAY_T__18_02_TEMPLATEARRAY_H
#include<iostream>

using namespace std;

template<class T > ///////або template<typename T > різниці немає
class Array
{
    T* mas = nullptr;   /////  Point* mas,  Person* mas, int* mas ......
    int size;/////кількість елементів в масиві з запасом

    ///////int capacity;/////  реальний розмір динам масиву
public:
    /* 1)  ДЗ  !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    *
    *
    * НЕ КОРИСТУЄМОСЬ КЛАСОМ string  , char* строки  або ваш власний клас My_string
    copy constructor
    move constructor
    operator = (copy)
    operator = (move)

    operator >>
    operator <<

    AddLast
    DellLast
    Add(index)
    Dell(index)

    */

    Array();
    void Output()const;
    ~Array();
    T& operator[](int index);

    Array(const Array& other) {
        size = other.size;
        if (size > 0) {
            mas = new T[size];
            for (int i = 0; i < size; i++) {
                mas[i] = other.mas[i];
            }
        } else {
            mas = nullptr;
        }
    }

    Array(Array&& other) {
        size = other.size;
        mas = other.mas;

        other.size = 0;
        other.mas = nullptr;
    }

    Array& operator=(const Array& other) {
        if (this == &other)
            return *this;

        delete[] mas;
        size = other.size;

        if (size > 0) {
            mas = new T[size];
            for (int i = 0; i < size; i++) {
                mas[i] = other.mas[i];
            }
        } else {
            mas = nullptr;
        }
        return *this;
    }

    Array& operator=(Array&& other) {
        if (this == &other)
            return *this;

        delete[] mas;

        mas = other.mas;
        size = other.size;

        other.mas = nullptr;
        other.size = 0;

        return *this;
    }

    friend std::ostream& operator<<(std::ostream& os, const Array& s) {
        if (s.size == 0 || s.mas == nullptr) {
            os << "Масив порожній";
            return os;
        }

        for (int i = 0; i < s.size; i++) {
            os << s.mas[i] << " ";
        }

        return os;
    }
    friend std::istream& operator>>(std::istream& is, Array& s) {
        if (s.size == 0 || s.mas == nullptr) {
            return is;
        }
        for (int i = 0; i < s.size; i++) {
            cout << "Введіть[" << i << "]: ";
            is >> s.mas[i];
        }
        return is;
    }

    void AddLast(const T& value) {
        T* temp = new T[size + 1];

        for (int i = 0; i < size; i++) {
            temp[i] = mas[i];
        }
        temp[size] = value;
        delete[] mas;
        mas = temp;
        size++;
    }

    void DellLast() {
        if (size == 0 || mas == nullptr) {
            return;
        }
        T* temp = new T[size - 1];

        for (int i = 0; i < size - 1; i++) {
            temp[i] = mas[i];
        }
        delete[] mas;
        mas = temp;
        size--;
    }

    void Add(int index, const T& value) {
        if (index < 0 || index > size) {
            return;
        }

        T* temp = new T[size + 1];
        for (int i = 0; i < index; i++) {
            temp[i] = mas[i];
        }
        temp[index] = value;
        for (int i = index; i < size; i++) {
            temp[i + 1] = mas[i];
        }
        delete[] mas;
        mas = temp;
        size++;
    }

    void Del(int index) {
        if (index < 0 || index >= size || mas == nullptr) {
            return;
        }

        if (size == 1) {
            delete[] mas;
            mas = nullptr;
            size = 0;
            return;
        }

        T* temp = new T[size - 1];
        for (int i = 0; i < index; i++)
            temp[i] = mas[i];
        for (int i = index + 1; i < size; i++)
            temp[i - 1] = mas[i];
        delete[] mas;
        mas = temp;
        size--;
    }

    int GetSize()const/////  inline
    {
        return size;
    }
    const T* GetPtr()const  ///
        {
        return mas;
        }
    void SetSize(int s)
    {
        if (s > size)
        {
            T* temp = new T[s]{};
            for (int i = 0; i < size; i++)
                temp[i] = mas[i];
            size = s;
            delete[] mas;
            mas = temp;
        }
        else
        {
            T* temp = new T[s]{};
            for (int i = 0; i < s; i++)
                temp[i] = mas[i];
            size = s;
            delete[] mas;
            mas = temp;
        }
    }
    void SetPtr(T*& ptr,int& size)///move
        {
        delete[] mas;
        mas = ptr;
        ptr = nullptr;
        this->size = size;
        size = 0;


        }
};


template<class T>  Array<T>::Array()
{
    size = 0;
    mas = new T[size];          //////                    mas = new Student[10];    =>   должен быть конструктор по умолчанию

}


template<class T> void Array<T>::Output()const
{
    for (int i = 0; i < size; i++)
    {
        cout << mas[i] << "\t";  //// int  cout<<int  ////    Product    cout<<Product   треба перегрузити оператор виводу  для Product    ШАБЛОН вимагає перегрузку
    }
    cout << endl << endl;
}
template<class T>Array<T>::~Array()
{
    if (mas != nullptr)
    {
        delete[] mas;
    }
}

template<class T>
inline T& Array<T>::operator[](int index)
{
    return mas[index];
}

#endif //TEMPLATE_ARRAY_T__18_02_TEMPLATEARRAY_H