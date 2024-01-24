#ifndef C7_S21_SMARTCALC_V1_0_CORE_S21_CALC_H_
#define C7_S21_SMARTCALC_V1_0_CORE_S21_CALC_H_

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

enum actions {
  number,
  add,
  sub,
  mul,
  division,
  calc_mod,
  calc_pow,
  opbracket,
  clbracket,
  calc_cos,
  calc_sin,
  calc_tan,
  calc_acos,
  calc_asin,
  calc_atan,
  calc_sqrt,
  calc_ln,
  calc_log,
  unadd,
  unsub
};

typedef struct stack {
  double value;
  int priority;
  int act;
  struct stack *next;
} stack;

// SUPPORT STACK

stack *push(stack *head, double value, int prior, int type);
stack *pop(stack *head);

// VALIDATOR
int check_bracket(const char *input);
int check_single_dots(const char *input);
int is_digit(char input);

// TOKEN CREATE

int parse_str_to_tokens(const char *input, stack **tokens, double x_val);
int single_operator(const char *token, stack **parse_tokens, int res,
                    double x_val);
int three_operator(const char *token, stack **parse_tokens, int res);
int four_operator(const char *token, stack **parse_tokens, int res);
int five_operator(const char *token, stack **parse_tokens, int res);

// CALCULATE

int calculation(stack **tokens, double *result, int type);
double single_calc(double a, double b, int act, int type);
void calculating_cycle(stack **tokens, stack **numb, stack **act, int *err,
                       int type, int brack);

// CONTROLLER
int controller(const char *expression, double *result, int type, double x_val);

// CREDIT CALC

typedef struct credit_s {
  double full_summ_credit;
  double percent_year;
  int count_months;
  double month_payment;
  double percent_payment;
  double body_payment;
  double summ_credit;
  int type;
} credit_s;

int s21_credit_go(credit_s *input);

// DEPOSIT CALC

typedef struct deposit_s {
  double percent_year;
  double calculate_perc;
  double payment_perc;
  double summ_perc;
  double summ_payoff;
  double summ_add_deposit;
  double summ_deposit;
} deposit_s;

int s21_deposit_go(deposit_s *input, int type_act, int days_in_year,
                   double pay_in_out);

#endif  // C7_S21_SMARTCALC_V1_0_CORE_S21_CALC_H_
