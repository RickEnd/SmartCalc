#include "s21_calc.h"

#include <math.h>

// CONTROLLER

int controller(const char *expression, double *result, int type, double x_val) {
  if (!expression || result == NULL) return 1;
  if (!check_bracket(expression)) return 2;
  if (!check_single_dots(expression)) return 3;
  stack *to_calc = NULL;
  int res = 0;
  if (!parse_str_to_tokens(expression, &to_calc, x_val))
    res = 4;
  else if (calculation(&to_calc, result, type))
    res = 5;

  while (to_calc != NULL) to_calc = pop(to_calc);
  return res;
}

// SUPPORT STACK

stack *push(stack *head, double value, int prior, int type) {
  stack *node = calloc(1, sizeof(stack));
  node->value = value;
  node->priority = prior;
  node->act = type;
  node->next = head;
  return node;
}

stack *pop(stack *head) {
  if (head == NULL) return head;
  stack *tmp_next = head->next;
  free(head);
  return tmp_next;
}

// INPUT VALIDATION

int check_bracket(const char *input) {
  stack *brackets = NULL;
  int result = 1;
  for (int i = 0; i < (int)strlen(input); i++) {
    if (input[i] == '(')
      brackets = push(brackets, 0, 0, opbracket);
    else if (input[i] == ')') {
      if (brackets == NULL) result = 0;
      brackets = pop(brackets);
    }
  }
  if (brackets != NULL) result = 0;

  while (brackets != NULL) brackets = pop(brackets);
  return result;
}

int check_single_dots(const char *input) {
  int result = 1;
  int lennumber = 0;
  int dotcount = 0;
  for (int i = 0; i < (int)strlen(input); i++) {
    if (is_digit(input[i]))
      lennumber++;
    else if ((lennumber == 0 && input[i] == '.') ||
             (input[i] == '.' && dotcount > 0))
      result = 0;
    else if (input[i] == '.') {
      lennumber++;
      dotcount++;
    } else {
      lennumber = 0;
      dotcount = 0;
    }
  }
  return result;
}

int is_digit(char input) { return (input >= '0' && input <= '9'); }

// TOKEN PARSE

int parse_str_to_tokens(const char *input, stack **tokens, double x_val) {
  int result = 1;
  stack *parse_tokens = NULL;
  if (input == NULL || *tokens != NULL) return 0;
  char *internal = calloc(strlen(input) + 1, sizeof(char));
  strcpy(internal, input);
  char *token = NULL;
  token = strtok(internal, " ");
  while (token != NULL) {
    if (is_digit(token[0])) {
      parse_tokens = push(parse_tokens, atof(token), 0, number);
    } else if (token[0] == '-') {
      if (strlen(token) == 1)
        parse_tokens = push(parse_tokens, 0, 7, sub);
      else if (token[1] == '(') {
        parse_tokens = push(parse_tokens, 0, 2, unsub);
        parse_tokens = push(parse_tokens, 0, 10, opbracket);
      } else if (is_digit(token[1]))
        parse_tokens = push(parse_tokens, atof(token), 0, number);
      else
        result = 0;
    } else {
      switch (strlen(token)) {
        case 1:
          result = single_operator(token, &parse_tokens, result, x_val);
          break;
        case 3:
          result = three_operator(token, &parse_tokens, result);
          break;
        case 4:
          result = four_operator(token, &parse_tokens, result);
          break;
        case 5:
          result = five_operator(token, &parse_tokens, result);
          break;
        default:
          result = 0;
          break;
      }
    }
    token = strtok(NULL, " ");
  }
  while (parse_tokens != NULL) {
    *tokens = push(*tokens, parse_tokens->value, parse_tokens->priority,
                   parse_tokens->act);
    parse_tokens = pop(parse_tokens);
  }
  free(internal);
  return result;
}

int single_operator(const char *token, stack **parse_tokens, int res,
                    double x_val) {
  int result = res;
  switch (token[0]) {
    case 'x':
      *parse_tokens = push(*parse_tokens, x_val, 0, number);
      break;
    case '(':
      *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      break;
    case ')':
      *parse_tokens = push(*parse_tokens, 0, 10, clbracket);
      break;
    case '^':
      *parse_tokens = push(*parse_tokens, 0, 3, calc_pow);
      break;
    case '+':
      *parse_tokens = push(*parse_tokens, 0, 7, add);
      break;
    case '*':
      *parse_tokens = push(*parse_tokens, 0, 5, mul);
      break;
    case '/':
      *parse_tokens = push(*parse_tokens, 0, 5, division);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

int three_operator(const char *token, stack **parse_tokens, int res) {
  int result = res;
  switch (token[0]) {
    case 'l':
      if (strstr(token, "ln(") != NULL && strlen(token) == 3) {
        *parse_tokens = push(*parse_tokens, 0, 3, calc_ln);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    case 'm':
      if (strstr(token, "mod") != NULL && strlen(token) == 3)
        *parse_tokens = push(*parse_tokens, 0, 3, calc_mod);
      else
        result = 0;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

int four_operator(const char *token, stack **parse_tokens, int res) {
  int result = res;
  switch (token[0]) {
    case 'l':
      if (strstr(token, "log(") != NULL && strlen(token) == 4) {
        *parse_tokens = push(*parse_tokens, 0, 3, calc_log);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    case 'c':
      if (strstr(token, "cos(") != NULL && strlen(token) == 4) {
        *parse_tokens = push(*parse_tokens, 0, 4, calc_cos);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    case 's':
      if (strstr(token, "sin(") != NULL && strlen(token) == 4) {
        *parse_tokens = push(*parse_tokens, 0, 4, calc_sin);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    case 't':
      if (strstr(token, "tan(") != NULL && strlen(token) == 4) {
        *parse_tokens = push(*parse_tokens, 0, 4, calc_tan);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

int five_operator(const char *token, stack **parse_tokens, int res) {
  int result = res;
  switch (token[0]) {
    case 'a':
      if (strstr(token, "asin(") != NULL && strlen(token) == 5) {
        *parse_tokens = push(*parse_tokens, 0, 4, calc_asin);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else if (strstr(token, "acos(") != NULL && strlen(token) == 5) {
        *parse_tokens = push(*parse_tokens, 0, 4, calc_acos);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else if (strstr(token, "atan(") != NULL && strlen(token) == 5) {
        *parse_tokens = push(*parse_tokens, 0, 4, calc_atan);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    case 's':
      if (strstr(token, "sqrt(") != NULL && strlen(token) == 5) {
        *parse_tokens = push(*parse_tokens, 0, 2, calc_sqrt);
        *parse_tokens = push(*parse_tokens, 0, 10, opbracket);
      } else
        result = 0;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

int calculation(stack **tokens, double *result, int type) {
  if (*tokens == NULL) return 1;
  int err = 0;
  stack *act = NULL;
  stack *numb = NULL;
  while (*tokens != NULL) {
    if ((*tokens)->act == number) {
      numb = push(numb, (*tokens)->value, (*tokens)->priority, number);
      *tokens = pop(*tokens);
    } else if (act == NULL) {
      act = push(act, 0, (*tokens)->priority, (*tokens)->act);
      *tokens = pop(*tokens);
    } else if ((*tokens)->act == opbracket) {
      act = push(act, 0, (*tokens)->priority, (*tokens)->act);
      *tokens = pop(*tokens);
    } else if (act->act == opbracket) {
      if ((*tokens)->act == clbracket)
        act = pop(act);
      else
        act = push(act, 0, (*tokens)->priority, (*tokens)->act);
      *tokens = pop(*tokens);
    } else if ((*tokens)->priority < act->priority) {
      act = push(act, 0, (*tokens)->priority, (*tokens)->act);
      *tokens = pop(*tokens);
    } else if ((*tokens)->priority == 3 && act->priority == 3) {
      act = push(act, 0, (*tokens)->priority, (*tokens)->act);
      *tokens = pop(*tokens);
    } else {
      calculating_cycle(tokens, &numb, &act, &err, type, 1);
    }
    if (err) break;
  }
  calculating_cycle(tokens, &numb, &act, &err, type, 0);

  if (numb == NULL)
    err = 1;
  else {
    *result = numb->value;
    numb = pop(numb);
  }
  if (numb != NULL) err = 1;
  while (numb != NULL) {
    numb = pop(numb);
  }
  while (act != NULL) act = pop(act);

  return err;
}

void calculating_cycle(stack **tokens, stack **numb, stack **act, int *err,
                       int type, int brack) {
  while (*act != NULL) {
    if (brack)
      if ((*tokens)->priority < (*act)->priority || (*act)->act == opbracket)
        break;
    if (!*numb) {
      *err = 1;
      break;
    }
    double b = (*numb)->value;
    double a = 0;
    *numb = pop(*numb);
    if ((*act)->act < 7) {
      if (!*numb) {
        *err = 1;
        break;
      }
      a = (*numb)->value;
      *numb = pop(*numb);
    }
    double single_res = single_calc(a, b, (*act)->act, type);
    *act = pop(*act);
    *numb = push(*numb, single_res, 0, number);
  }
}

double single_calc(double a, double b, int act, int type) {
  double result = 0;
  if (act == add)
    result = a + b;
  else if (act == sub)
    result = a - b;
  else if (act == mul)
    result = a * b;
  else if (act == division)
    result = a / b;
  else if (act == calc_cos)
    result = cos(!type ? b : b * M_PI / 180);
  else if (act == calc_sin)
    result = sin(!type ? b : b * M_PI / 180);
  else if (act == calc_tan)
    result = tan(!type ? b : b * M_PI / 180);
  else if (act == calc_acos)
    result = acos(!type ? b : b * M_PI / 180);
  else if (act == calc_asin)
    result = asin(!type ? b : b * M_PI / 180);
  else if (act == calc_atan)
    result = atan(!type ? b : b * M_PI / 180);
  else if (act == calc_sqrt)
    result = sqrt(b);
  else if (act == calc_ln)
    result = log(b);
  else if (act == calc_log)
    result = log10(b);
  else if (act == calc_mod)
    result = fmod(a, b);
  else if (act == calc_pow)
    result = pow(a, b);
  else if (act == unsub)
    result = b * -1;
  return result;
}
