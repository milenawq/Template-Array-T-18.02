#include <iostream>
#include "TemplateArray.h"
#include "Product.h"
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    Array <Product> arr;

    arr.AddLast(Product("Контуринг"));
    arr.AddLast(Product("Румʼяна"));
    arr.AddLast(Product("Тіні"));

    cout << "Масив продуктів:" << endl;
    cout << arr << endl;

    arr.Add(1, Product("Хайлайтер"));
    cout << "Масив продуктів після вставки:" << endl;
    cout << arr << endl;

    arr.Del(0);
    cout << "Масив після видаленння одного продукту: " << endl;
    cout << arr << endl;

    Product p1;
    cout << "Введіть продукт: " << endl;
    cin >> p1;
    arr.AddLast(p1);
    cout << "Після додавання продукта через ввод:" << endl;
    cout << arr << endl;

    arr.DellLast();
    cout << "Після видалення останнього елемента в масиві: " << endl;
    cout << arr << endl;

    cout << "Первый продукт в массиве: " << arr[0] << endl;




    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}