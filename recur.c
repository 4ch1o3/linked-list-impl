#include <stdio.h>
#include <stdlib.h>

typedef char DATA;

typedef struct linked_list {
    DATA d;
    struct linked_list *next;
} ELEMENT;

typedef ELEMENT *LINK; // why??

// void generic_recursion(LINK head) {
//     if (head == NULL) {

//     }
//     else {
//         // update head
//     }
// }

LINK str_to_list(char s[]) {
    LINK head;

    if(s[0] == '\0')
        return NULL;
    
    head = malloc(sizeof(ELEMENT));
    head->d = s[0];
    head->next = str_to_list(s+1);

    return head;
}