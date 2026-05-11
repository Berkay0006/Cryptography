#include <stdio.h>
#include <string.h>

void caesar_encrypt(char *text) {
  for (int i = 0; text[i] != '\0'; i++) {
    if (text[i] >= 'A' && text[i] <= 'Z')
        text[i] = ((text[i] - 'A' + 3) % 26) + 'A';

}}

void caesar_decrypt(char *text) {
  for (int i = 0; text[i] != '\0'; i++) {
    if (text[i] >= 'A' && text[i] <= 'Z')
        text[i] = ((text[i] - 'A' - 3 + 26) % 26) + 'A';

}}

int main() {
  char mode; 
  char text[100];

  printf("Enter (e) for encrypt or (d) for decrypt: ");
  scanf(" %c", &mode);

  printf("Enter your word in CAPITAL letters: ");  
  scanf("%s", text);

 if (mode == 'e') {
      caesar_encrypt(text);
      printf("Encrypted: %s\n", text); 
  } else if (mode == 'd') {
      caesar_decrypt(text);
      printf("Decrypted: %s\n", text);
  } else {
      printf("Invalid choice. Use 'e' or 'd'.\n"); 
  }

return 0; 
}