// Unit tests using the geometry library

#include <gtest/gtest.h>
#include <sstream>
#include "point.hpp"

using geometry::Point;


TEST(Point, Midpoint) {
  Point p = { 1, 2 };
  Point q = { 3, 4 };
  Point r = midpoint(p, q);

  ASSERT_EQ(r.x, 2);
  ASSERT_EQ(r.y, 3);
}


TEST(Point, Print) {
  Point p = { 1, 2 };
  std::ostringstream out;
  printPoint(p, out);

  ASSERT_EQ(out.str(), "(1,2)");
}
