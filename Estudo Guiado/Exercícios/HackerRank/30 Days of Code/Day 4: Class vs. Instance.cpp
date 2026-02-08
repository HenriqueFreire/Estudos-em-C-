#include <iostream>
#include <string>
#include <vector>

class Person {
public:
  int age;
  Person(int initialAge);
  void amIOld();
  void yearPasses();
};

Person::Person(int initialAge) {
  if (initialAge < 0) {
    this->age = 0;
    std::cout << "Age is not valid, setting age to 0." << std::endl;
  } else {
    this->age = initialAge;
  }
}

void Person::amIOld() {
  if (age < 13) {
    std::cout << "You are young." << '\n';
  } else if (age >= 13 && age < 18) {
    std::cout << "You are a teenager." << '\n';
  } else {
    std::cout << "You are old." << '\n';
  }
}

void Person::yearPasses() {
  age++;
}

int main() {
  int t;
  std::cin >> t;
  for (int i = 0; i < t; i++) {
    int age;
    std::cin >> age;
    Person p(age);
    p.amIOld();
    for (int j = 0; j < 3; j++) {
      p.yearPasses();
    }
    p.amIOld();
    std::cout << '\n';
  }
  return 0;
}