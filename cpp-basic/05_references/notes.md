## 구현한 것
- references


## 기본 개념

C++ 에서 제공하는 compound types:

    - Functions
    - C-style Arrays
    - Pointer types:
        - Pointer to object
        - Pointer to function

    - Pointer to member types:
        - Pointer to data member
        - Pointer to member function

    - Reference types:
        - L-value references
        - R-value references

    - Enumerated types:
        - Unscoped enumerations
        - Scoped enumerations

    - Class types:
        - Structs
        - Classes
        - Unions


lvalue vs rvalue

    lvalue expression: function이나 identifier object로 연산하며 expression 이후에도 유지된다.

    rvalue expression: literals and temporary objects처럼 expression 이후에 종료되는 value 표현

    - lvaue는 identifer가 요구된다. 즉, 초기화된 x는 lvalue 이지만 x + 1은 identifier가 새로 필요하기 때문에 temporary value로 포함되어 rvalue이다. 즉, 식이 무엇을 가리키는가를 봐야한다.

    - operator
        operator+ 는 rvalue를 생성하고, operator= 은 왼쪽에 lvalue, 오른쪽에 rvalue를 기대한다. 

        오른쪽에 lvalue도 들어갈 수 있는데 이때 내부적으로 lvalue-to-rvalue conversion이 이루어진다.


## 파고든 것

++x vs x++

두 표현식 모두 x에 1을 더해 x값을 바꾸는 식

++x는 expression에서 x자체가 사용되기 때문에 계속 유지 되어 lvalue이다.

반면, x++은 x값은 위와 동일하게 게산되지만 expression에서 사용되는 값은 복사된 temporary value이므로 rvalue이다.

즉, 반복문에서 되도록이면 ++x를 사용하는 것이 좋음.

```cpp
    int& preIncrement(int& x) {    // ++x
        x = x + 1;
        return x;                  // x 자체를 돌려줌
    }

    int postIncrement(int& x) {    // x++
        int old { x };             // 이전 값을 복사
        x = x + 1;
        return old;                // 복사해 둔 값을 돌려줌
    }
```

- type reference
    원본을 바꾸지 않아야 한다면 -> const &
    바꾸는데 원본에도 반영해야 한다 -> &
    바꾸는데 원본도 그대로 -> 값

- reference const 는 rvalue도 가능하다
    ```const int& ref_2 { 5 };```
    const reference는 임시 객체에 대한 참조의 역할을 맡을 수 있다.
    const는 읽기만 가능한 경우 이므로 이경우는 c++ 자체적으로 *lifetime extension*을 진행한다. 

    5 대신 double이 올 수도 있다. (단, 중괄호 초기화는 값이 손실되는 변환을 막으므로 `=`를 쓰거나 함수 인자로 넘길 때만 가능)

    - const가 있는 경우: double이 int로 변환되며 생긴 임시 객체를 참조한다. 즉, 원래 double 변수가 아닌 임시 객체에 대한 참조이므로, 이후 원본을 바꿔도 반영되지 않는다. (const reference binds to temporary, only modifable lvalues)
    - const가 없는 경우: 컴파일 에러. 만약 허용된다면 원본이 아닌 임시 객체만 수정되어 찾기 힘든 버그가 되므로, 언어 차원에서 막아둔 것이다.

    c++은 dangling references를 피하기 위해 const lvalue references가 temporary objects를 직접 bind할 때 temporary objects의 lifetime을 references에 맞게 늘린다. (modifable lvalues, non-modifable-lvalues, and rvalues)

- copy cost
    함수의 파라키터가 레퍼런스가 아니면 기본적으로 copy 를 통해 코드를 수행한다. 그리고 해당 값은 함수가 끝나면 해제된다. fundamental type의 경우는 copy cost를 신경쓰지 않아도 되지만, 배열이나 문자열 type으로 가면 문제가 발생한다.


결론적으로 fundamental type은 pass by value, class type은 pass by const reference type으로 대부분 유용하다.

- pass by value vs pass by reference

    컴파일러에 따라 달라질 수 있지만 다양한 요소에 의해 결정된다.

    pass by reference는 objects 단위에서 복사비용 없이 사용가능하기 때문에 비용이 적지만, 복사가 아닌 참조를 위한 정보가 필요하다. 이로 인해 cpu register나 RAM에 여러번 접근해야한다. 반면, pass by value는 한 번씩만 접근하면된다. 또한, 컴파일러가 value에 대해 더 공격적으로 최적화가 가능하다.

    따

- string_view vs const string&
    기본적으로 c++에서 문자열은 const char[]형식이다. 즉, const string& 동작은 type conversion이 일어나서 복사가 필요하다. 즉, 문자열에서 복사를 피하려면 string_view를 사용해야 한다. 만약 함수에서 string 으로 다시 받는 코드일 경우 파라미터에서 복사로 받는 것이 낫다.