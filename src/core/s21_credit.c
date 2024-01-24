#include "s21_calc.h"

int s21_credit_go(credit_s *input) {
  int result = 0;
  double monthly_percent = input->percent_year / 12 / 100;
  input->percent_payment = input->summ_credit * monthly_percent;
  if (!input->type) {
    double annuitent_coof = monthly_percent *
                            pow(1 + monthly_percent, input->count_months) /
                            (pow(1 + monthly_percent, input->count_months) - 1);
    input->month_payment = input->full_summ_credit * annuitent_coof;
    input->body_payment = input->month_payment - input->percent_payment;
  } else {
    input->body_payment = input->full_summ_credit / input->count_months;
    input->month_payment = input->body_payment + input->percent_payment;
  }

  input->summ_credit -= input->body_payment;
  if (fabs(0. - input->summ_credit) <= 0.01) result = 1;
  return result;
}
