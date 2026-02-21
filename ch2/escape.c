#include <stdio.h>
#define LIMIT 1000

void escape(char s[], char t[]);
void revescape(char s[], char t[]);

int main() {
  int i, c;
  char text[LIMIT], escaped[LIMIT], rev[LIMIT];

  for (i=0; (c = getchar()) != EOF; i++) {
	text[i] = c;
  }
  text[i] = '\0';

  escape(text, escaped);
  printf("escape:\n%s\n", escaped);
  
  revescape(escaped, rev);
  printf("revescape:\n%s", rev);
}

void escape(char s[], char t[]) {
  int i, j;

  for(i=j=0; s[i] != '\0'; i++) {
	switch (s[i]) {
	case '\t': {
	  t[j++] = '\\';
	  t[j++] = 't';
	  break;
	}
	case '\n': {
	  t[j++] = '\\';
	  t[j++] = 'n';
	  break;
	}
	default: {
	  t[j++] = s[i];
	}
	}
  }
  t[j] = '\0';
}

void revescape(char s[], char t[]) {
  int i, j;

  for(i=j=0; s[i] != '\0'; i++) {
	if (s[i] == '\\' && s[i+1] != '\0') {
	  switch (s[i+1]) {
	  case 't': {
		t[j++] = '\t';
		i++;
		break;
	  }
	  case 'n': {
		t[j++] = '\n';
		i++;
		break;
	  }
	  default: {
		t[j++] = s[i];
	  }
	  }
	} else {
	  t[j++] = s[i];
	}
  }
  t[j] = '\0';
}
