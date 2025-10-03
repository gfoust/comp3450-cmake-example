// Interface for the date module

#include <ostream>

namespace geometry {

  struct Point {
    double x, y;
  };


  Point midpoint(Point p, Point q);

  void printPoint(Point p, std::ostream& out);

}
