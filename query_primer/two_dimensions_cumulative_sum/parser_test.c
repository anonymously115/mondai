#include <stdio.h>
#include <string.h>
#include <errno.h>
#include "minunit.h"
#include "parser.h"

int tests_run = 0;

#if 0
static char* message_s(const char *expected, const char *actual) {
	static char msg[256];
	snprintf(msg, sizeof(msg), "Error: expected: <%s> but was: <%s>", expected, actual);
	return msg;
}
#endif

static char* message_d(int expected, int actual) {
	static char msg[72];
	snprintf(msg, sizeof(msg), "Error: expected: <%d> but was: <%d>", expected, actual);
	return msg;
}

static char* message_zu(size_t expected, size_t actual) {
	static char msg[72];
	snprintf(msg, sizeof(msg), "Error: expected: <%zu> but was: <%zu>", expected, actual);
	return msg;
}

static char* test_parse_size(const char* str, size_t eh, size_t ew, size_t en) {
	size_t h, w, n;
	mu_assert("Error: expected: <true> but was: <false>", parse_size(str, &h, &w, &n));
	mu_assert(message_zu(eh, h), h == eh);
	mu_assert(message_zu(ew, w), w == ew);
	mu_assert(message_zu(en, n), n == en);
	mu_assert(message_d(0, errno), errno == 0);
	return 0;
}

static char* test_parse_size_invalid(const char* str) {
	size_t h, w, n;
	mu_assert("Error: expected: <false> but was: <true>", !parse_size(str, &h, &w, &n));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_size_out_of_range(const char* str) {
	size_t h, w, n;
	mu_assert("Error: expected: <false> but was: <true>", !parse_size(str, &h, &w, &n));
	mu_assert(message_d(ERANGE, errno), errno == ERANGE);
	return 0;
}

static char* test_parse_size_0() { return test_parse_size_invalid(NULL); }

static char* test_parse_size_1() {
	size_t w, n;
	mu_assert("Error: expected: <false> but was: <true>", !parse_size("1 1 1", NULL, &w, &n));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_size_2() {
	size_t h, n;
	mu_assert("Error: expected: <false> but was: <true>", !parse_size("1 1 1", &h, NULL, &n));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_size_3() {
	size_t h, w;
	mu_assert("Error: expected: <false> but was: <true>", !parse_size("1 1 1", &h, &w, NULL));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_size_4() { return test_parse_size_invalid(""); }
static char* test_parse_size_5() { return test_parse_size_invalid("\n"); }
static char* test_parse_size_6() { return test_parse_size_invalid("1\n"); }
static char* test_parse_size_7() { return test_parse_size_invalid("1 1\n"); }
static char* test_parse_size_8() { return test_parse_size_invalid("1 1 1 1\n"); }
static char* test_parse_size_9() { return test_parse_size_out_of_range("0 1 1\n"); }
static char* test_parse_size_10() { return test_parse_size_out_of_range("1 0 1\n"); }
static char* test_parse_size_11() { return test_parse_size_out_of_range("1 1 0\n"); }
static char* test_parse_size_12() { return test_parse_size("1 1 1\n", 1, 1, 1); }
static char* test_parse_size_13() { return test_parse_size("1000 1000 100000\n", 1000, 1000, 100000); }
static char* test_parse_size_14() { return test_parse_size_out_of_range("1001 1000 100000\n"); }
static char* test_parse_size_15() { return test_parse_size_out_of_range("1000 1001 100000\n"); }
static char* test_parse_size_16() { return test_parse_size_out_of_range("1000 1000 100001\n"); }

static char* test_parse_element(const char *str, size_t w, const int expected[w]) {
	int actual[w ? w : 1];
	mu_assert("Error: expected: <true> but was: <false>", parse_element(str, w, actual));
	for (size_t i = 0; i < w; i++) {
		mu_assert(message_d(expected[i], actual[i]), actual[i] == expected[i]);
	}
	mu_assert(message_d(0, errno), errno == 0);
	return 0;
}

static char* test_parse_element_invalid(const char *str, size_t w) {
	errno = 0;
	int actual[w ? w : 1];
	mu_assert("Error: expected: <false> but was: <true>", !parse_element(str, w, actual));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_element_out_of_range(const char *str, size_t w) {
	errno = 0;
	int actual[w];
	mu_assert("Error: expected: <false> but was: <true>", !parse_element(str, w, actual));
	mu_assert(message_d(ERANGE, errno), errno == ERANGE);
	return 0;
}

static char* test_parse_element_0() { return test_parse_element(NULL, 0, NULL); }
static char* test_parse_element_1() { return test_parse_element_invalid(NULL, 1); }

static char* test_parse_element_2() {
	errno = 0;
	mu_assert("Error: expected: <false> but was: <true>", !parse_element("1", 1, NULL));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_element_3() { return test_parse_element_invalid("", 1); }
static char* test_parse_element_4() { return test_parse_element_invalid("\n", 1); }
static char* test_parse_element_5() { return test_parse_element_invalid("0\n", 0); }
static char* test_parse_element_6() { return test_parse_element_out_of_range("-101\n", 1); }
static char* test_parse_element_7() { return test_parse_element("-100\n", 1, (int[] ) { -100 }); }
static char* test_parse_element_8() { return test_parse_element("0\n", 1, (int[] ) { 0 }); }
static char* test_parse_element_9() { return test_parse_element("100\n", 1, (int[] ) { 100 }); }
static char* test_parse_element_10() { return test_parse_element_out_of_range("101\n", 1); }
static char* test_parse_element_11() { return test_parse_element_invalid("0 0\n", 1); }
static char* test_parse_element_12() { return test_parse_element_invalid("0\n", 2); }
static char* test_parse_element_13() { return test_parse_element_out_of_range("-101 -100\n", 2); }
static char* test_parse_element_14() { return test_parse_element_out_of_range("-100 -101\n", 2); }
static char* test_parse_element_15() { return test_parse_element("-100 -100\n", 2, (int[] ) { -100, -100 }); }
static char* test_parse_element_16() { return test_parse_element("100 100\n", 2, (int[] ) { 100, 100 }); }
static char* test_parse_element_17() { return test_parse_element_out_of_range("101 100\n", 2); }
static char* test_parse_element_18() { return test_parse_element_out_of_range("100 101\n", 2); }
static char* test_parse_element_19() { return test_parse_element_invalid("0 0 0\n", 2); }
static char* test_parse_element_20() { return test_parse_element_invalid("0 0\n", 3); }
static char* test_parse_element_21() { return test_parse_element_out_of_range("-101 -100 -100\n", 3); }
static char* test_parse_element_22() { return test_parse_element_out_of_range("-100 -101 -100\n", 3); }
static char* test_parse_element_23() { return test_parse_element_out_of_range("-100 -100 -101\n", 3); }
static char* test_parse_element_24() { return test_parse_element("-100 -100 -100\n", 3, (int[] ) { -100, -100, -100 }); }
static char* test_parse_element_25() { return test_parse_element("100 100 100\n", 3, (int[] ) { 100, 100, 100 }); }
static char* test_parse_element_26() { return test_parse_element_out_of_range("101 100 100\n", 3); }
static char* test_parse_element_27() { return test_parse_element_out_of_range("100 101 100\n", 3); }
static char* test_parse_element_28() { return test_parse_element_out_of_range("100 100 101\n", 3); }
static char* test_parse_element_29() { return test_parse_element_invalid("0 0 0 0\n", 3); }

static char* test_parse_query(const char *str, size_t h, size_t w, size_t ey, size_t ex) {
	size_t y, x;
	mu_assert("Error: expected: <true> but was: <false>", parse_query(str, h, w, &y, &x));
	mu_assert(message_zu(ey, y), y == ey);
	mu_assert(message_zu(ex, x), x == ex);
	mu_assert(message_d(0, errno), errno == 0);
	return 0;
}

static char* test_parse_query_invalid(const char *str, size_t h, size_t w) {
	errno = 0;
	size_t y, x;
	mu_assert("Error: expected: <false> but was: <true>", !parse_query(str, h, w, &y, &x));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_query_out_of_range(const char *str, size_t h, size_t w) {
	errno = 0;
	size_t y, x;
	mu_assert("Error: expected: <false> but was: <true>", !parse_query(str, h, w, &y, &x));
	mu_assert(message_d(ERANGE, errno), errno == ERANGE);
	return 0;
}

static char* test_parse_query_0() { return test_parse_query_invalid(NULL, 0, 0); }

static char* test_parse_query_1() {
	errno = 0;
	size_t x;
	mu_assert("Error: expected: <false> but was: <true>", !parse_query("1 1", 1, 1, NULL, &x));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_query_2() {
	errno = 0;
	size_t y;
	mu_assert("Error: expected: <false> but was: <true>", !parse_query("1 1", 1, 1, &y, NULL));
	mu_assert(message_d(EINVAL, errno), errno == EINVAL);
	return 0;
}

static char* test_parse_query_3() { return test_parse_query_invalid("", 1, 1); }
static char* test_parse_query_4() { return test_parse_query_invalid("\n", 1, 1); }
static char* test_parse_query_5() { return test_parse_query_invalid("1\n", 1, 1); }
static char* test_parse_query_6() { return test_parse_query_invalid("1 1 1\n", 1, 1); }
static char* test_parse_query_7() { return test_parse_query_out_of_range("0 1\n", 1, 1); }
static char* test_parse_query_8() { return test_parse_query_out_of_range("1 0\n", 1, 1); }
static char* test_parse_query_9() { return test_parse_query("1 1\n", 1, 1, 1, 1); }
static char* test_parse_query_10() { return test_parse_query_out_of_range("2 1\n", 1, 1); }
static char* test_parse_query_11() { return test_parse_query_out_of_range("1 2\n", 1, 1); }

static char* all_tests() {
    mu_run_test(test_parse_size_0);
    mu_run_test(test_parse_size_1);
    mu_run_test(test_parse_size_2);
    mu_run_test(test_parse_size_3);
    mu_run_test(test_parse_size_4);
    mu_run_test(test_parse_size_5);
    mu_run_test(test_parse_size_6);
    mu_run_test(test_parse_size_7);
    mu_run_test(test_parse_size_8);
    mu_run_test(test_parse_size_9);
    mu_run_test(test_parse_size_10);
    mu_run_test(test_parse_size_11);
    mu_run_test(test_parse_size_12);
    mu_run_test(test_parse_size_13);
    mu_run_test(test_parse_size_14);
    mu_run_test(test_parse_size_15);
    mu_run_test(test_parse_size_16);
    mu_run_test(test_parse_element_0);
    mu_run_test(test_parse_element_1);
    mu_run_test(test_parse_element_2);
    mu_run_test(test_parse_element_3);
    mu_run_test(test_parse_element_4);
    mu_run_test(test_parse_element_5);
    mu_run_test(test_parse_element_6);
    mu_run_test(test_parse_element_7);
    mu_run_test(test_parse_element_8);
    mu_run_test(test_parse_element_9);
    mu_run_test(test_parse_element_10);
    mu_run_test(test_parse_element_11);
    mu_run_test(test_parse_element_12);
    mu_run_test(test_parse_element_13);
    mu_run_test(test_parse_element_14);
    mu_run_test(test_parse_element_15);
    mu_run_test(test_parse_element_16);
    mu_run_test(test_parse_element_17);
    mu_run_test(test_parse_element_18);
    mu_run_test(test_parse_element_19);
    mu_run_test(test_parse_element_20);
    mu_run_test(test_parse_element_21);
    mu_run_test(test_parse_element_22);
    mu_run_test(test_parse_element_23);
    mu_run_test(test_parse_element_24);
    mu_run_test(test_parse_element_25);
    mu_run_test(test_parse_element_26);
    mu_run_test(test_parse_element_27);
    mu_run_test(test_parse_element_28);
    mu_run_test(test_parse_element_29);
    mu_run_test(test_parse_query_0);
    mu_run_test(test_parse_query_1);
    mu_run_test(test_parse_query_2);
    mu_run_test(test_parse_query_3);
    mu_run_test(test_parse_query_4);
    mu_run_test(test_parse_query_5);
    mu_run_test(test_parse_query_6);
    mu_run_test(test_parse_query_7);
    mu_run_test(test_parse_query_8);
    mu_run_test(test_parse_query_9);
    mu_run_test(test_parse_query_10);
    mu_run_test(test_parse_query_11);
    return 0;
}

int main() {
	char *result = all_tests();
	if (result != 0) {
		fprintf(stderr, "%s\n", result);
		fprintf(stderr, "Tests run: %d\n", tests_run);
	} else {
		fprintf(stdout, "ALL TESTS PASSED\n");
		fprintf(stdout, "Tests run: %d\n", tests_run);
	}
	return result != 0;
}
