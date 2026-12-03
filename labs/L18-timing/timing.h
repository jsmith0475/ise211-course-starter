// timing.h: Lab 18. Four ways to add up readings, and a stopwatch.
#ifndef TIMING_H
#define TIMING_H

#include <functional>
#include <vector>
#include "int_list.h"

// Sum with v[i] for i = 0 .. size-1.
long long sum_vector_by_index(const std::vector<int>& v);

// Sum with list.at(i) for i = 0 .. size-1. (Each at(i) walks i nodes.)
long long sum_list_by_index(const IntList& list);

// Sum by walking the nodes once, from first() along next.
long long sum_list_by_walk(const IntList& list);

// Put n values at the FRONT of a vector, one at a time (v.insert(v.begin(), x)).
// Returns the vector so the work can't be optimized away.
std::vector<int> fill_vector_at_front(int n);

// How long f takes to run, in milliseconds, measured with std::chrono::steady_clock.
double time_ms(const std::function<void()>& f);

#endif
