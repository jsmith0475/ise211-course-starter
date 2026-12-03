/* jtest.h - a 40-line test harness that works in both C and C++.
 *
 * Usage:
 *   #include "jtest.h"
 *   int main(void) {
 *       CHECK(1 + 1 == 2);
 *       CHECK_EQ_INT(add(2, 3), 5);
 *       CHECK_NEAR(my_sqrt(2.0), 1.41421356, 1e-6);
 *       CHECK_STR_EQ(greeting(), "hello");           // C strings (char *)
 *       CHECK_EQ(name(), std::string("Ada"));         // C++ only: anything with == and <<
 *       return JTEST_REPORT();      // exit status 0 only if every check passed
 *   }
 *
 * The point of hand-rolling this instead of pulling in a framework: students
 * need to see that a "test" is just an if-statement that remembers it failed.
 */
#ifndef JTEST_H
#define JTEST_H

#include <stdio.h>
#include <string.h>
#include <math.h>

static int jtest_checks = 0;
static int jtest_failures = 0;

#define JTEST_FAIL(fmt, ...) \
    (jtest_failures++, fprintf(stderr, "  FAIL %s:%d: " fmt "\n", __FILE__, __LINE__, __VA_ARGS__))

#define CHECK(cond) do { jtest_checks++; \
    if (!(cond)) JTEST_FAIL("%s", #cond); } while (0)

#define CHECK_EQ_INT(actual, expected) do { jtest_checks++; \
    long long jt_a = (long long)(actual), jt_e = (long long)(expected); \
    if (jt_a != jt_e) JTEST_FAIL("%s == %lld, expected %lld", #actual, jt_a, jt_e); } while (0)

#define CHECK_NEAR(actual, expected, eps) do { jtest_checks++; \
    double jt_a = (double)(actual), jt_e = (double)(expected); \
    if (fabs(jt_a - jt_e) > (eps)) JTEST_FAIL("%s == %.9g, expected %.9g (eps %.3g)", #actual, jt_a, jt_e, (double)(eps)); } while (0)

#define CHECK_STR_EQ(actual, expected) do { jtest_checks++; \
    const char *jt_a = (actual), *jt_e = (expected); \
    if (jt_a == NULL || jt_e == NULL || strcmp(jt_a, jt_e) != 0) \
        JTEST_FAIL("%s == \"%s\", expected \"%s\"", #actual, jt_a ? jt_a : "(null)", jt_e ? jt_e : "(null)"); } while (0)

#ifdef __cplusplus
/* C++ only: compare anything with == and print both sides with <<.
 * Use this for std::string so you never call .c_str() on a temporary
 * (a dangling pointer: clang warns, ASan aborts). */
#include <sstream>
#include <string>
template <typename A, typename B>
static bool jtest_eq(const A& a, const B& b, const char* expr, const char* file, int line) {
    jtest_checks++;
    if (a == b) return true;
    std::ostringstream os;
    os << "  FAIL " << file << ":" << line << ": " << expr << " == " << a << ", expected " << b;
    fprintf(stderr, "%s\n", os.str().c_str());
    jtest_failures++;
    return false;
}
#define CHECK_EQ(actual, expected) jtest_eq((actual), (expected), #actual, __FILE__, __LINE__)
#endif

#define JTEST_REPORT() \
    (printf("%s: %d checks, %d failures%s\n", __FILE__, jtest_checks, jtest_failures, \
            jtest_failures ? "  <-- FIX ME" : "  OK"), jtest_failures ? 1 : 0)

#endif /* JTEST_H */
