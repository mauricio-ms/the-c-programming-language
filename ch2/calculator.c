// cc calculator.c -lm
#include <stdio.h>
#include <stdlib.h> /* for atof() */
#include <math.h>

#define MAXOP  100   /* max size of operand or operator */
#define NUMBER '0'   /* signal that a number was found */
#define POP    '1'
#define TOP    '2'
#define DUP    '3'
#define SWAP   '4'
#define CLEAR  '5'
#define SIN    '6'
#define EXP    '7'
#define POW    '8'

int getop(char[]);
void push(double);
double pop(void);
double top(void);
void clear(void);

/* reverse Polish calculator */
int main() {
  int type;
  double op2, op3;
  char s[MAXOP];

  while((type = getop(s)) != EOF) {
	/* printf("> %c\n", type); */
	switch (type) {
	case POP:
	  printf("\t%.8g\n", pop());
	  break;
	case TOP:
	  printf("\t%.8g\n", top());
	  break;
	case DUP:
	  push(top());
	  break;
	case SWAP:
	  op2 = pop();
	  op3 = pop();
	  push(op2);
	  push(op3);
	  break;
	case CLEAR:
	  clear();
	  break;
	case NUMBER:
	  push(atof(s));
	  break;
	case '+':
	  push(pop() + pop());
	  break;
	case '*':
	  push(pop() * pop());
	  break;
	case '-':
	  op2 = pop();
	  push(pop() - op2);
	  break;
	case '/':
	  op2 = pop();
	  if (op2 != 0.0)
		push(pop() / op2);
	  else
		printf("error: zero divisor\n");
	  break;
	case '%':
	  op2 = pop();
	  if (op2 != 0.0)
		push((int) pop() % (int) op2);
	  else
		printf("error: zero divisor\n");
	  break;
	case SIN:
	  printf("\t%.8g\n", sin(pop()));
	  break;
	case EXP:
	  printf("\t%.8g\n", exp(pop()));
	  break;
	case POW:
	  op2 = pop();
	  printf("\t%.8g\n", pow(pop(), op2));
	  break;
	case '\n':
	  break;
	default:
	  printf("error: unknown command %s\n", s);
	  break;
	}
  }
  return 0;
}

#define MAXVAL 100   /* maximum depth of val stack */

int sp = 0;          /* next free stack position */
double val[MAXVAL];  /* value stack */

/* push: push f onto value stack */
void push(double f) {
  if (sp < MAXVAL)
	val[sp++] = f;
  else
	printf("error: stack full, can't push %g\n", f);
}

/* pop: pop and return top value from stack */
double pop(void) {
  if (sp > 0)
	return val[--sp];
  else {
	printf("error: stack empty\n");
	return 0.0;
  }
}

/* top: return top value from stack */
double top(void) {
  if (sp > 0)
	return val[sp-1];
  else {
	printf("error: stack empty\n");
	return 0.0;
  }
}

/* clear: clear the stack */
void clear(void) {
  sp = 0;
}

#include <ctype.h>

int getch(void);
void ungetch(int);

int strcmp(char a[], char b[]) {
  int i;

  for (i=0; a[i] != '\0' && b[i] != '\0'; i++) {
	if (a[i] != b[i]) {
	  return 0;
	}
  }

  return a[i] == '\0' && b[i] == '\0';
}

/* getop: get next operator or numeric operand */
int getop(char s[]) {
  int i, c;
  while ((s[0] = c = getch()) == ' ' || c == '\t')
	;
  s[1] = '\0';
  i = 0;
  if (c == '+' || c == '-') {
	c = getch();
	if (isdigit(c)) {
	  i = 1;
	  s[1] = c;
	} else {
	  ungetch(c);
	  c = s[0];
	}
  }
  if (!isdigit(c) && c != '.') { /* not a number */
	if (c == '\n') {
	  return c;
	}
	s[i] = c;
	while ((c = getch()) && c >= 'a' && c <= 'z')
	  s[++i] = c;
	s[++i] = '\0';
	ungetch(c);
	if (strcmp(s, "pop")) {
	  return POP;
	} else if (strcmp(s, "top")) {
	  return TOP;
	} else if (strcmp(s, "dup")) {
	  return DUP;
	} else if (strcmp(s, "swap")) {
	  return SWAP;
	} else if (strcmp(s, "clear")) {
	  return CLEAR;
	} else if (strcmp(s, "sin")) {
	  return SIN;
	} else if (strcmp(s, "exp")) {
	  return EXP;
	} else if (strcmp(s, "pow")) {
	  return POW;
	} else {
	  return s[0];      
	}
  }
  if (isdigit(c))  /* collect integer part */
	while (isdigit(s[++i] = c = getch()))
	  ;
  if (c == '.')    /* collect fraction part */
	while (isdigit(s[++i] = c = getch()))
	  ;
  s[i] = '\0';
  if (c != EOF)
	ungetch(c);
  return NUMBER;
}

#define BUFSIZE 100

char buf[BUFSIZE];  /* buffer for ungetch */
int bufp = 0;       /* next free position in buf */

/* get a (possibly pushed back) character */
int getch(void) {
  return (bufp > 0) ? buf[--bufp] : getchar();
}

/* push character back on input */
void ungetch(int c) {
  if (bufp >= BUFSIZE)
	printf("ungetch: too many characters\n");
  else
	buf[bufp++] = c;
}
