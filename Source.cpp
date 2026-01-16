// dog program

#include <iostream>
#include <string>

using namespace std;

class Dog {
private:
	string dog_Name, dog_Breed;
	int dog_Age;
public:
	// setter and getter functions
	void setName(string name)
	{
		dog_Name = name;

	}
	void setAge(int age)
	{
		dog_Age = age;
	}
	void setBreed(string breed)
	{
		dog_Breed = breed;
	}
	int getAge()
	{
		return dog_Age;
	}
	string getName()
	{
		return dog_Name;
	}
	string getBreed()
	{
		return dog_Breed;
	}

	// display function for dog
	void displayData()
	{
		cout << "Dog Name: " << dog_Name << endl;
		cout << "Dog Breed: " << dog_Breed << endl;
		cout << "Dog Age: " << dog_Age << endl;
	}

	// bark function
	void bark(Dog)
	{
		cout << "Woof! Woof!" << endl;
	}
};

int main()
{
	Dog dog1;
	dog1.setName("David");
	dog1.setBreed("Poodle");
	dog1.setAge(3);
	dog1.displayData();
	dog1.bark(dog1);
	dog1.setBreed("Bulldog");
	return 0;
}