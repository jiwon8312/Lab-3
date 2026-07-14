#include "student.h"

int main()
{
	using namespace JangJiwon2593266;
	using namespace std;

	student s1;
	s1.input();
	s1.print();

	student s2;
	s2.setId(2345678);
	s2.setScore(80);
	s2.print();

	if (s1.getId() == s2.getId()
		&& s1.getScore() == s2.getScore()
		&& s1.getGrade() == s2.getGrade())
		cout << "same\n";
	else
		cout << "not same\n";

	return 0;
}