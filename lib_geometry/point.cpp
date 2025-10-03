// Implementation for the date module

#include "point.hpp"

namespace geometry {

  Point midpoint(Point p, Point q) {
    return {
        (p.x + q.x) / 2,
        (p.y + q.y) / 2
    };
  }


  void printPoint(Point p, std::ostream& out) {
    out << '(' << p.x << ',' << p.y << ')';
  }

}
