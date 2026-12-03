// timing.cpp: Lab 18. Idea: growth of cost (count it, predict it, then measure it).
#include <chrono>
#include "timing.h"

long long sum_vector_by_index(const std::vector<int>& v) {
    (void)v;
    return 0;  // TODO
}

long long sum_list_by_index(const IntList& list) {
    (void)list;
    return 0;  // TODO
}

long long sum_list_by_walk(const IntList& list) {
    (void)list;
    return 0;  // TODO: for (const IntList::Node* p = list.first(); p != nullptr; p = p->next)
}

std::vector<int> fill_vector_at_front(int n) {
    (void)n;
    return {};  // TODO
}

double time_ms(const std::function<void()>& f) {
    f();
    return 0;  // TODO: read steady_clock::now() before and after
}
