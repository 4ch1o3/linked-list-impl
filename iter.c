#include <stdio.h>
#include <stdlib.h> // to use malloc()

typedef char DATA; // char로 data를 받을 것이고
typedef struct linked_list {
    DATA d;
    struct linked_list *next;
} ELEMENT;
// linked_list라는 구조체를 타입으로 쓸건데, 이름은 ELEMENT로 하겠다
// ELEMENT type의 구조체는 다음을 갖고 있다:
// char형 자료를 담을 변수 d
// 다음 ELEMENT(linked_list type) 변수를 가리키는 포인터 next
    // next에는 ELEMENT의 주소값이 들어있겠지? YES.

typedef ELEMENT *LINK;
// LINK에는 ELEMENT의 주소값이 담겨 있다.
// LINK를 따라간 곳에는 ELEMENT라는 (linked_list type)의 구조체가 있다.
// => LINK는 구조체를 가리키는 포인터다.

// if typedef ELEMENT *LINK;가 없으면
// 다음 노드 어떻게 가리킬건데?? 주소를 알아야 가리키지
// 그러니까 ELEMENT가 저장된 주소를 알자는거임.

LINK str_to_list(char s[]){ // char로 이루어진 배열 s를 인자로 받겠다.
    LINK head = NULL, tail;
    // head라는 ELEMENT의 현재 data값은 NULL로 초기화되었음
    // tail이라는 포인터가 다음 ELEMENT를 가리키고 있나? NO.
    // tail은 아직 초기화되지 않았고, head가 가리키는 곳을 나중에 저장할 예정
    int i;

    if (s[0] != '\0') { // 입력받은 배열이 비어있지 않으면
        head = malloc(sizeof(ELEMENT)); // head에 ELEMENT가 필요한 크기 만큼의 메모리공간을 할당
        // 현재 head가 가리키는 곳에는 garbage value가 들어있음 (initailize X)
        head->d = s[0]; // head가 가리키는 곳의 data에 입력받은 문자를 저장
        tail = head; // tail이 head가 가리키는 곳과 같은 곳을 가리키게 한다.

        // iteration
        for(i=1; s[i] != '\0'; i++) { // s[0]은 가장 처음 head가 가리키는 곳에 저장되어 있으니, 다음 문자인 s[1]부터 update해야 함
            tail->next = malloc(sizeof(ELEMENT));
            tail = tail->next; //
            tail->d = s[i]; //
        }
        tail->next = NULL;
    }
    return head;
}