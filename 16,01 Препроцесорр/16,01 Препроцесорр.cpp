//0. Написать макрос DEF_INIT_PRINT для создания(виділити пам'ять), инициализации случайными значениями 
//	и вывода на экран двумерного динамического массива 3х5.Изначально массив int** arrr = nullptr; Макрос приймає вказівник
//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//
//using namespace std;
//
//#define DEF_INIT_PRINT(arr) \
//{ \
//    arr = new int*[3]; \
//    for(int i = 0; i < 3; i++) \
//        arr[i] = new int[5]; \
//    \
//    for(int i = 0; i < 3; i++) \
//        for(int j = 0; j < 5; j++) \
//            arr[i][j] = rand() % 100; \
//    \
//    cout << "Array:" << endl; \
//    for(int i = 0; i < 3; i++) { \
//        for(int j = 0; j < 5; j++) \
//            cout << arr[i][j] << " "; \
//        cout << endl; \
//    } \
//}
//
//int main() {
//    srand(time(0));
//    int** arr = nullptr;
//	DEF_INIT_PRINT(arr);    
//
//	return 0;
//}



//	1. Создать макрос для расчета площади окружности по заданному радиусу
//#include <iostream>  
//
//using namespace std;
//
//#define Area(r) (3.14159 * (r) * (r))	
//
//int main() {
//	int r = 10;
//
//	cout << "Area: " << Area(r + 2) << endl;
//
//	return 0;
//}



//	2. Создать inline функцию  для расчета площади окружности по заданному радиусу
//	И вызываем в обоих случаях для r + 2
#include <iostream>
using namespace std;
inline double Area(double r) {
	return 3.14159 * r * r;	

}
int main() {
	int r = 10;

	cout << "Area: " << Area(r + 2) << endl;

	return 0;

}



