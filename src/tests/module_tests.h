#ifndef MODULE_TESTS_H
#define MODULE_TESTS_H

#include <check.h>
#include <math.h>

#include "../core/s21_calc.h"

enum test_res { OK, NULL_INPUT, FAIL_BRACKET, FAIL_DOT, FAIL_TOKEN, FAIL_CALCULATE };
enum type_calc { RAD, DEG };

#define ACCURACY 1e-06

void s21_suit_execution(Suite *suite, int *failed_count, char *suite_name);

#endif  // UNIT_TESTS_H