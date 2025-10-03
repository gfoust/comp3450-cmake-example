// Application using the geometry library

#include <iostream>
#include "point.hpp"

int main() {

  geometry::Point p, q;

  std::cin >> p.x >> p.y;
  std::cin >> q.x >> q.y;

  std::cout << "Midpoint: ";
  printPoint(midpoint(p, q), std::cout);
  std::cout << "\n";

}