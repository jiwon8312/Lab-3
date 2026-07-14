#pragma once
#include <iostream>

namespace JangJiwon2593266
{
	class student
	{
		int id{};
		int score{};
		char grade{};

		void testId(); //id: 7digits
		void testScore(); //0~100
		void calGrade(); //score->grade 

	public:
		void input();
		void print();
		int getId();
		int getScore();
		int getGrade();
		void setId(int newId);
		void setScore(int newScore);
	};
}
