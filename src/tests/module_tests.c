#include "module_tests.h"

/*  TEST CONTROLLER */

START_TEST(controller_opt_1) {
  char *input = "5 + 10 + 97 + ln( 12 )";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, 114.484906, ACCURACY);
}
END_TEST

START_TEST(controller_opt_2) {
  char *input = "2 ^ 2 ^ 3";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, 256.000000, ACCURACY);
}
END_TEST

START_TEST(controller_opt_3) {
  char *input = "acos( 15 ) + asin( 30 ) / ( atan( 2 ) * sqrt( 9 ) )";
  double res = 0;
  int err = controller(input, &res, DEG, 0);
  ck_assert_int_eq(err, OK);
  ck_assert_int_eq(res != res, OK);
}
END_TEST

START_TEST(controller_opt_4) {
  char *input = "cos( 3 - 1 ) / sin( 5 ) * tan( 1 ) ^ 1";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, 0.675872, ACCURACY);
}
END_TEST

START_TEST(controller_opt_5) {
  char *input = "ln( 10 ) - -( log( 2 ) )";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, 2.603615, ACCURACY);
}
END_TEST

START_TEST(controller_opt_6) {
  char *input = "thrashx + cos( 777 )";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_7) {
  char *input = "cocs( 7 ) + cos( 777 )";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_8) {
  char *input = "( 7 ) ) + cos( 777 )";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_BRACKET);
}
END_TEST

START_TEST(controller_opt_9) {
  char *input = "( ( ( ) 7 ) ) ) + cos( 777 )";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_BRACKET);
}
END_TEST

START_TEST(controller_opt_10) {
  char *input = "7 + + 7";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_CALCULATE);
}
END_TEST

START_TEST(controller_opt_11) {
  char *input = "7 + 7 7";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_CALCULATE);
}
END_TEST

START_TEST(controller_opt_12) {
  char *input = "x * x * x";
  double x = -2;
  double res = 0;
  int err = controller(input, &res, RAD, x);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, -8, ACCURACY);
}
END_TEST

START_TEST(controller_opt_13) {
  char *input = "cos( 3 - 1 ) / sin( 5 ) * tan( 1 ) ^ 1 * x";
  double x = -2;
  double res = 0;
  int err = controller(input, &res, RAD, x);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, -1.351744, ACCURACY);
}
END_TEST

START_TEST(controller_opt_14) {
  char *input = "arccos( 3.3 - 1 ) / sin( 5 ) * tan( 1 ) ^ 1 * x";
  double x = -2;
  double res = 0;
  int err = controller(input, &res, RAD, x);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_15) {
  char *input = "-10 mod 3";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, OK);
  ck_assert_double_eq_tol(res, -1, ACCURACY);
}
END_TEST

START_TEST(controller_opt_16) {
  char *input = "7..7 + 7";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_DOT);
}
END_TEST

START_TEST(controller_opt_17) {
  char *input = "7 -k 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_18) {
  char *input = "7 k 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_19) {
  char *input = "7 lim 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_20) {
  char *input = "7 limi 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_21) {
  char *input = "7 alpac 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_22) {
  char *input = "7 sons 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_23) {
  char *input = "7 coma 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_24) {
  char *input = "7 lop 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_25) {
  char *input = "7 lupa 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_26) {
  char *input = "7 mim 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_27) {
  char *input = "7 tita 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_28) {
  char *input = "7 raya 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_29) {
  char *input = "7 squad 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

START_TEST(controller_opt_30) {
  char *input = "7 tak 5";
  double res = 0;
  int err = controller(input, &res, RAD, 0);
  ck_assert_int_eq(err, FAIL_TOKEN);
}
END_TEST

/*  TEST CREDIT */

START_TEST(credit_opt_1) {
  credit_s test = {0};
  test.count_months = 12;
  test.full_summ_credit = 100000;
  test.percent_year = 10;
  test.summ_credit = test.full_summ_credit;
  test.type = 0;
  int res = s21_credit_go(&test);
  ck_assert_int_eq(res, OK);
  ck_assert_double_eq_tol(test.month_payment, 8791.59, 0.01);
  ck_assert_double_eq_tol(test.body_payment, 7958.26, 0.01);
  ck_assert_double_eq_tol(test.percent_payment, 833.33, 0.01);
  ck_assert_double_eq_tol(test.summ_credit, 92041.74, 0.01);
}
END_TEST

START_TEST(credit_opt_2) {
  credit_s test = {0};
  test.count_months = 12;
  test.full_summ_credit = 100000;
  test.percent_year = 10;
  test.summ_credit = test.full_summ_credit;
  test.type = 1;
  int res = s21_credit_go(&test);
  ck_assert_int_eq(res, OK);
  ck_assert_double_eq_tol(test.month_payment, 9166.67, 0.01);
  ck_assert_double_eq_tol(test.body_payment, 8333.33, 0.01);
  ck_assert_double_eq_tol(test.percent_payment, 833.33, 0.01);
  ck_assert_double_eq_tol(test.summ_credit, 91666.67, 0.01);
}
END_TEST

START_TEST(credit_opt_3) {
  credit_s test = {0};
  test.count_months = 12;
  test.full_summ_credit = 100000;
  test.percent_year = 10;
  test.summ_credit = test.full_summ_credit;
  test.type = 0;
  int res = 0;
  for (int i = 0; i < test.count_months; i++) res = s21_credit_go(&test);
  ck_assert_int_eq(res, 1);
  ck_assert_double_eq_tol(test.summ_credit, 0, 0.01);
}
END_TEST

START_TEST(credit_opt_4) {
  credit_s test = {0};
  test.count_months = 12;
  test.full_summ_credit = 100000;
  test.percent_year = 10;
  test.summ_credit = test.full_summ_credit;
  test.type = 1;
  int res = 0;
  for (int i = 0; i < test.count_months; i++) res = s21_credit_go(&test);
  ck_assert_int_eq(res, 1);
  ck_assert_double_eq_tol(test.summ_credit, 0, 0.01);
}
END_TEST

/*  TEST DEPOSIT */

START_TEST(deposit_opt_1) {
  deposit_s test = {0};
  test.summ_deposit = 100000;
  test.percent_year = 10;
  int res = s21_deposit_go(&test, 1, 366, 0);
  ck_assert_int_eq(res, OK);
  ck_assert_double_eq_tol(test.payment_perc, 27.32, 0.01);
  ck_assert_double_eq_tol(test.summ_deposit, 100000, 0.01);
}
END_TEST

START_TEST(deposit_opt_2) {
  deposit_s test = {0};
  test.summ_deposit = 100000;
  test.percent_year = 10;
  double summ_add_deposit = 10000;
  int res = s21_deposit_go(&test, 4, 366, summ_add_deposit);
  ck_assert_int_eq(res, OK);
  ck_assert_double_eq_tol(test.summ_deposit, 110000, 0.01);
}
END_TEST

START_TEST(deposit_opt_3) {
  deposit_s test = {0};
  test.summ_deposit = 100000;
  test.percent_year = 10;
  double summ_add_deposit = -100001;
  int res = s21_deposit_go(&test, 4, 366, summ_add_deposit);
  ck_assert_int_eq(res, 1);
  ck_assert_double_eq_tol(test.summ_deposit, 100000, 0.01);
}
END_TEST

START_TEST(deposit_opt_4) {
  deposit_s test = {0};
  test.percent_year = 10;
  double summ_add_deposit = 100000;
  int res = s21_deposit_go(&test, 2, 366, summ_add_deposit);
  ck_assert_int_eq(res, OK);
  ck_assert_double_eq_tol(test.summ_deposit, 100000, 0.01);
}
END_TEST

START_TEST(deposit_opt_5) {
  deposit_s test = {0};
  test.percent_year = 10;
  test.summ_deposit = 100000;
  int res = s21_deposit_go(&test, 3, 366, 0);
  ck_assert_int_eq(res, OK);
  ck_assert_double_eq_tol(test.summ_deposit, 100000, 0.01);
  ck_assert_double_eq_tol(test.payment_perc, 27.32, 0.01);
}
END_TEST

/*  TEST SUITES */

Suite *controller_test_suit(void) {
  Suite *suite = suite_create("controller");
  TCase *tc_core = tcase_create("controller_test");
  tcase_add_test(tc_core, controller_opt_1);
  tcase_add_test(tc_core, controller_opt_2);
  tcase_add_test(tc_core, controller_opt_3);
  tcase_add_test(tc_core, controller_opt_4);
  tcase_add_test(tc_core, controller_opt_5);
  tcase_add_test(tc_core, controller_opt_6);
  tcase_add_test(tc_core, controller_opt_7);
  tcase_add_test(tc_core, controller_opt_8);
  tcase_add_test(tc_core, controller_opt_9);
  tcase_add_test(tc_core, controller_opt_10);
  tcase_add_test(tc_core, controller_opt_11);
  tcase_add_test(tc_core, controller_opt_12);
  tcase_add_test(tc_core, controller_opt_13);
  tcase_add_test(tc_core, controller_opt_14);
  tcase_add_test(tc_core, controller_opt_15);
  tcase_add_test(tc_core, controller_opt_16);
  tcase_add_test(tc_core, controller_opt_17);
  tcase_add_test(tc_core, controller_opt_18);
  tcase_add_test(tc_core, controller_opt_19);
  tcase_add_test(tc_core, controller_opt_20);
  tcase_add_test(tc_core, controller_opt_21);
  tcase_add_test(tc_core, controller_opt_22);
  tcase_add_test(tc_core, controller_opt_23);
  tcase_add_test(tc_core, controller_opt_24);
  tcase_add_test(tc_core, controller_opt_25);
  tcase_add_test(tc_core, controller_opt_26);
  tcase_add_test(tc_core, controller_opt_27);
  tcase_add_test(tc_core, controller_opt_28);
  tcase_add_test(tc_core, controller_opt_29);
  tcase_add_test(tc_core, controller_opt_30);
  suite_add_tcase(suite, tc_core);

  return suite;
}

Suite *credit_test_suit(void) {
  Suite *suite = suite_create("credit");
  TCase *tc_core = tcase_create("credit_test");
  tcase_add_test(tc_core, credit_opt_1);
  tcase_add_test(tc_core, credit_opt_2);
  tcase_add_test(tc_core, credit_opt_3);
  tcase_add_test(tc_core, credit_opt_4);
  suite_add_tcase(suite, tc_core);

  return suite;
}

Suite *deposit_test_suit(void) {
  Suite *suite = suite_create("deposit");
  TCase *tc_core = tcase_create("deposit_test");
  tcase_add_test(tc_core, deposit_opt_1);
  tcase_add_test(tc_core, deposit_opt_2);
  tcase_add_test(tc_core, deposit_opt_3);
  tcase_add_test(tc_core, deposit_opt_4);
  tcase_add_test(tc_core, deposit_opt_5);
  suite_add_tcase(suite, tc_core);

  return suite;
}

/*  SUITES EXECUTION SCRIPT */

void s21_suit_execution(Suite *suite, int *failed_count, char *suite_name) {
  SRunner *suite_runner = srunner_create(suite);
  srunner_set_log(suite_runner, suite_name);
  srunner_run_all(suite_runner, CK_NORMAL);
  *failed_count = srunner_ntests_failed(suite_runner);
  srunner_free(suite_runner);
}

/*  TESTS MAIN */

int main(void) {
  int failed_count = 0;

  s21_suit_execution(controller_test_suit(), &failed_count,
                     "tests/logs/controller_test.log");
  s21_suit_execution(credit_test_suit(), &failed_count,
                     "tests/logs/credit_test.log");
  s21_suit_execution(deposit_test_suit(), &failed_count,
                     "tests/logs/deposit_test.log");

  return failed_count == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}