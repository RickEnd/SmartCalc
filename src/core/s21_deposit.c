#include "s21_calc.h"

int s21_deposit_go(deposit_s *input, int type_act, int days_in_year,
                   double pay_in_out) {
  int result = 0;
  if (type_act == 4) {
    if (input->summ_deposit + pay_in_out > 0) {
      input->summ_add_deposit = pay_in_out;
      input->summ_deposit += input->summ_add_deposit;
    } else {
      input->summ_add_deposit = pay_in_out;
      result = 1;
    }

  } else {
    if (type_act == 2) {
      input->summ_add_deposit = pay_in_out;
      input->summ_deposit += input->summ_add_deposit;

    } else {
      if (type_act == 1) {
        input->summ_perc = input->payment_perc;
        input->payment_perc = 0;
        input->summ_add_deposit = 0;
        input->summ_payoff = input->summ_perc;
      } else if (type_act == 3) {
        input->summ_perc = input->payment_perc;
        input->payment_perc = 0;
        input->summ_add_deposit = input->summ_perc;
        input->summ_payoff = 0;
        input->summ_deposit += input->summ_perc;
      }
    }
    double dayly_pay =
        input->summ_deposit * (input->percent_year / days_in_year / 100);
    input->payment_perc += dayly_pay;
  }
  return result;
}
