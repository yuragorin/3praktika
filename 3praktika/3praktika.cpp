// 3praktika.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <list>
//class Detals {
//public:
//	int Number;
//	char Group;
//	char Material;
//	double Ves;
//	double Height;
//	double Weight;
//	double Depth;
//	void AddDetail(int num,char group,char material, double ves) {
//		Number = num;
//		Group = group;
//		Material=material;
//		Ves = ves;
//
//	}
//	void AddDetail(int num, char group, double height, double weight, double depth) {
//
//		Number = num;
//		Group = group;
//		Height = height;
//		Weight = weight;
//		Depth = depth;
//
//
//	}
//	void Print() {
//		std::cout << "number - " << Number << "group -"<< Group<<" material -" << Material<< "ves -" << Ves << std::endl;
//	}
//	int PrintNum() {
//		return Number;
//	}
//	union {
//
//		
//	};
//};
union types {
	int number;
	char group;
	char type;
	double ves;
	double high;
	double weight;
	double length;
};
int main()
{
	//Detals mas[50];
	double vesa[50];
	int numbers[50];
	char groups[50];
	char type[50];
	double high[50];
	double weight[50];
	double length[50];
	types logo;
	std::cout << "iteracii" << std::endl;
	int it;
	std::cin >> it;
	for (int i=0; i < it; i++) {
		//int number;
		logo.number = i;
		numbers[i] = logo.number;
		//char group;
		std::cout << "group" << std::endl;
		std::cin >> logo.group;
		groups[i] = logo.group;
		if (groups[i] == 'a') {
			std::cout << "type" << std::endl;
			std::cin >> logo.type;
			type[i] = logo.type;
			if (type[i] == 'd') {
				std::cout << "ves" << std::endl;

				std::cin >> logo.ves;
				vesa[i] = logo.ves;
			}
			else {
				std::cout << "ves" << std::endl;

				std::cin >> logo.ves;
				vesa[i] = logo.ves;
			}
			
		}
		else {
			std::cout << "high" << std::endl;

			std::cin >> logo.high;
			high[i] = logo.high;
			std::cout << "weight" << std::endl;

			std::cin >> logo.weight;
			weight[i] = logo.weight;
			std::cout << "length" << std::endl;

			std::cin >> logo.length;
			length[i] = logo.length;

		}


		
	}

	int proverka = 0;
	for (int i = 0; i < it; i++) {

		proverka = 1;
		for (int j = 0; j < it-1; j++) {

			if (vesa[j] > vesa[j + 1]) {
				int num;
				num = vesa[j];
				vesa[j] = vesa[j + 1];
				vesa[j + 1] = num;
				int numbs;
				numbs = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = numbs;

				proverka = 0;

			}
		}
		if (proverka == 1) {
			break;
		}
	}
	for (int i = 0; i < it; i++) {
		if (groups[i] == 'a' && type[i] == 'd') {
			std::cout << "number" << numbers[i] << " group " << groups[i] << " type " << type[i] << "ves" << vesa[i] << std::endl;
		}

		
			
	}
   

}
//Имеется список изделий, принадлежащих двум группам А и Б.Для каждого изделия указано : 
//1) инвентарный номер изделия; 2) группа(А или Б); 3) для изделий группы А — материал(дерево, пластмасса) и вес, для изделий группы
//Б — три размера(высота, ширина, глубина).Составить список всех изделий группы А, изготовленных из дерева и 
//имеющих вес не более некоторого заданного.



// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
