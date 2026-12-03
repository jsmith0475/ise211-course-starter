/* test_history.c: given tests for history.c. */
#include "jtest.h"
#include "history.h"

int main(void) {
    history_clear();
    CHECK_EQ_INT(history_count(), 0);
    CHECK_EQ_INT(history_undo(), 0);

    history_push(2);
    history_push(4);
    CHECK_EQ_INT(history_count(), 2);
    CHECK_NEAR(history_get(0), 2, 1e-9);
    CHECK_NEAR(history_get(1), 4, 1e-9);

    CHECK_EQ_INT(history_undo(), 1);
    CHECK_EQ_INT(history_count(), 1);
    CHECK_NEAR(history_get(0), 2, 1e-9);
    return JTEST_REPORT();
}
