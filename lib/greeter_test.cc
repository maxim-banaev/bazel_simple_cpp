#include "lib/greeter.h"

#include <gtest/gtest.h>

TEST(GreeterTest, GreetsByName) {
  EXPECT_EQ(Greet("Bazel"), "Hello, Bazel!");
}

TEST(GreeterTest, HandlesEmptyName) {
  EXPECT_EQ(Greet(""), "Hello, !");
}
