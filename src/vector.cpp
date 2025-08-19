// vector.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <chrono>
#include "Vector3.h"
int main()
{
	using std::chrono::high_resolution_clock;
	using std::chrono::duration_cast;
	using std::chrono::milliseconds;

    Vector3 myUp = Vector3::up;

	auto t_start = high_resolution_clock::now();
	Vector3 v = Vector3(1, 1, 1);
	Vector3 v2 = v + v;
	for (int i=0; i<10000000; i++)
		Vector3 v3 = (v.cross(v+v2)).normalized();
	auto t_end = high_resolution_clock::now();
	auto ms_int = duration_cast<milliseconds>(t_end - t_start);

	std::cout << v.normalized() << std::endl;
	std::cout << "Elapsed time: " << ms_int.count() << " milliseconds" << std::endl;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
