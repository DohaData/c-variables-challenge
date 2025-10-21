#include <iostream>

using namespace std;

const double pricePerSmallRoom = 25;
const double pricePerLargeRoom = 35;
const double salesTax = 0.06;

double computeCleaningCost(int numberOfSmallRooms, int numberOfLargeRooms) {

  return numberOfSmallRooms * pricePerSmallRoom +
         numberOfLargeRooms * pricePerLargeRoom;
}

double computeCleaningTax(double netCleaningCost) {

  return netCleaningCost * salesTax;
}

int main() {
  const int estimate_expiry = 30;

  cout << "Hello, welcome to the cleaning service" << endl << endl;

  int numberOfSmallRooms{0};
  cout << "Number of small rooms you would like to be cleaned?" << endl;
  cin >> numberOfSmallRooms;

  int numberOfLargeRooms{0};
  cout << "Number of large rooms you would like to be cleaned?" << endl;
  cin >> numberOfLargeRooms;

  cout << "Estimate for carpet cleaning service" << endl;

  cout << "Number of small rooms: " << numberOfSmallRooms << endl;
  cout << "Number of large rooms: " << numberOfLargeRooms << endl;

  cout << "Price per small room: Dollars " << pricePerSmallRoom << endl;
  cout << "Price per small room: Dollars " << pricePerLargeRoom << endl;

  double cleaningCost =
      computeCleaningCost(numberOfSmallRooms, numberOfLargeRooms);
  cout << "Cost: Dollars " << cleaningCost << endl;

  double cleaningTax = computeCleaningTax(cleaningCost);
  cout << "Tax: Dollars " << cleaningTax << endl;

  cout << "==================================" << endl;
  cout << "Total estimate: Dollars " << cleaningCost + cleaningTax << endl;
  cout << "This estimate is valid for " << estimate_expiry << " days" << endl;

  cout << "==================================" << endl;
}