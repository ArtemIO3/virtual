#include <iostream>
#include <string>
using namespace std;

class Car
{
protected:
	string bodyMaterials;
	string color;
	double weight;
	double price;
public:
	Car() { weight = 0; price = 0; }
	Car(string b, string c, double w, double p)
	{
		bodyMaterials = b;
		color = c;
		weight = w;
		price = p;
	}
    virtual void Print()
	{
		cout << "Body Materials: " << bodyMaterials << "\nColor: " << color << "\nWeight: " << weight << "\nPrice: " << price << endl;
	}
	virtual string GetColor()const = 0 ;
	virtual double GetSpeed()const = 0;
};
class SportCar :public Car
{
	string brand;
	string typOfweel;
	string engine;
	int places;
	double speed;
public:
	SportCar() { places = 0; speed = 0; }
	SportCar(string b, string c, double w, double p, string br, string t, string e, int pl, double s)
	{
		bodyMaterials = b;
		color = c;
		weight = w;
		price = p;
		brand = br;
		typOfweel = t;
		engine = e;
		places = pl;
		speed = s;
	}
	virtual string GetColor()const {
		return color;
	}
	virtual double GetSpeed()const
	{
		return speed;
	}
	void Print()
	{
		Car::Print();
		cout << "Brand: " << brand << "\nTyep Of Weel: " << typOfweel << "\nEngine: " << engine << "\nPlaces: " << places << "\nSpeed: " << speed<< endl;
	}
};
class RetroCar :public Car
{
	string brand;
	string typOfweel;
	string engine;
	int places;
	double speed;
	string yearOfmanufacture;
public:
	RetroCar() { places = 0; speed = 0; }
	RetroCar(string b, string c, double w, double p, string br, string t, string e, int pl, double s, string year)
	{
		bodyMaterials = b;
		color = c;
		weight = w;
		price = p;
		brand = br;
		typOfweel = t;
		engine = e;
		places = pl;
		speed = s;
		yearOfmanufacture = year;
	}
	virtual string GetColor()const {
		return color;
	}
	virtual double GetSpeed()const
	{
		return speed;
	}
	void Print()
	{
		Car::Print();
		cout << "Brand: " << brand << "\nTyep Of Weel: " << typOfweel << "\nEngine: " << engine << "\nPlaces: " << places << "\nSpeed: " << speed << "\nYear Of Manufacture: " << yearOfmanufacture << endl;
	}
};
int main()
{
	Car* car = nullptr;
	int choice = 0;

	cout << "1. Sport Car" << endl;
	cout << "2. Retro Car" << endl;
	cout << "Make your choice: ";

	cin >> choice;

	switch (choice)
	{
	case 1:
		car = new SportCar("aluminum", "red", 1450, 250, "Lamborghini", "sport alloy wheels", "V12", 2, 320);
		break;
	case 2:
		car = new RetroCar("steel", "blue", 1800, 150, "Ford", "classic wheels", "V8", 4, 120, "1967");
		break;
	}
	car->Print();
	cout << endl;
	cout << "Color: " << car->GetColor() << endl;
	cout << "Speed: " << car->GetSpeed() << endl;
}