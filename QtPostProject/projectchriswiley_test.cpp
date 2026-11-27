// Trivial tests for ProjectChrisWiley
#include <cassert>
#include <iostream>
#include <vector>

#include "helperfunctions.h"
#include "speciestally.h"

void test_total_sum()
{
  const std::vector<unsigned int> v = {1, 2, 3};
  assert(totalSum(v) == 6);
}

void test_index_lowest_and_highest_value()
{
  const std::vector<double> v = {2.0, 1.0, 3.0};
  assert(getIndexLowestValue(v) == 1);
  assert(getIndexHighestValue(v) == 2);
}

void test_itoa()
{
  assert(itoa(42) == "42");
}

void test_file_exists()
{
  assert(!fileExists("this_file_does_not_exist.txt"));
}

void test_species_tally_starts_empty()
{
  const SpeciesTally t;
  assert(t.getNall() == 0);
  assert(t.isNull());
}

int main()
{
  test_total_sum();
  test_index_lowest_and_highest_value();
  test_itoa();
  test_file_exists();
  test_species_tally_starts_empty();
  std::cout << "All tests passed\n";
}
