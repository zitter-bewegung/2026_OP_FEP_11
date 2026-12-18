#include <stdio.h>
#include <string.h>

void reverse(char str[]){
    size_t left = 0;
    size_t right = strlen(str);

    // Swap characters from both ends
    while (left < right){
        right--;

        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
    }
}

int main (){
  char str[500];
  scanf("%[^\n]%c", str);
  char * sp;
  reverse (str);
  printf ("Splitting string \"%s\" into tokens:\n",str);
  sp = strtok (str," ");
  while (sp != NULL)
  {
    
    printf ("%s\n",sp);
    sp = strtok (NULL, " ");
   
  }
  return 0;
}