## 구현한 것 
- function in CPP

## 파고든 것
- DRY ()

*Don't Repeat Yourself*

    code의 중복 사용을 최소화 하는 것

    유지보수 단계에서 에러 수정 시 중요

- parameters and arguments 

```cpp
#include <iostream>

// This function has two integer parameters, one named x, and one named y
// The values of x and y are passed in by the caller
void printValues(int x, int y)
{
    std::cout << x << '\n';
    std::cout << y << '\n';
}

int main()
{
    printValues(6, 7); // This function call has two arguments, 6 and 7

    return 0;
}
```

- pass by value

    함수가 호출 될 때, 모든 파라미터들은 변수로 생성되고 arguments 값들이 매칭된 각 파라미터에 복사된다.(using copy initialization) 

- temporary object
    
    호출 함수의 반환값을 main에서 저장할 변수를 두지 않은 경우 temporary object에 추가 되어 사용된 후 없어진다.

    temporary는 다음 statement가 실행되기 전에 항상 해제된다.

    modern c++에서는 temporary object 생성을 최소화 하기 위해 함수의 반환값으로 변수를 초기화 할 때 temporary object 생성과정을 생략하게끔 compiler가 작동하도록 표준으로 정해둠.

    - 즉, string 이나 vector 등은 생성과 동시에 초기화 하는 것이 유리
    - 처음 사용하는 곳 직전에 생성하는 습관을 들이면 자연스럽게 해결될 가능성 높음.