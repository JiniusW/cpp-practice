# Arrays and Vectors

## 이번에 익힐 개념
- Container
- C style array
- std::vector
- std::array

## 핵심 개념
- Container: c++에는 Container class가 존재
    - Container의 목적은 서로 관련된 값들의 집합을 관리하는 것
    - Container의 리스트 생성자{} 역할(컨테이너 인스턴스 생성)
        - 컨테이너에 충분한 공간이 있는가
        - 컨테이너 길이를 초기화 요소 갯수로 설정
        - 초기화 목록 순서대로 초기화
- vector
    - 접근법
        - 첨자(인덱스)연산자(operator[])는 요소의 복사본이 아닌 참조를 반환
        - 일반 클래스처럼 값을 할당하거나 출력 가능 

## 인사이트
- 배열에서 인덱스란 offset을 의미
- 유효하지 않은 인덱스에 대해 컴파일은 진행됨(operator[]는 범위검사를 진행하지 않는다)
- 배열은 연속된 메모리에 할당(ex, int 4bytes, 메모리 간격 4bytes)

- c++에서 {}는 알맞은 생성자를 불러와서 사용해라 라는 의미
    - 만약 비어있지 않은 {}가 있다면 리스트 생성자가 우선 (리스트 생성자가 존재한다면 우선)
    - 비어있는 경우 기본생성자로도 사용 가능

- {}생성자
    - 현대 c++문법에서 범용 생성자로 사용됨
    ex. int x{5}, Point{0, 1}, v{1, 2, 3, 4}
        - 기존 int x = 5.5 방식은 소수점에 때져서 컴파일이 되지만 x{5}를 사용하면 컴파일 오류를 발생시켜 버그를 미리 막음
    - int a는 초기화 안됨, int a{}로 쓰면 0으로 안전하게 초기화
    - 리스트 생성자를 가진 클래스라면 비어있지 않은 경우 무조건 리스트 초기화로 해석
        - 비어있다면 기본 생성자
        - 리스트 생성자가 없다면 기본 생성자

- ()생성자
    - 리스트 요소가 아닌 생성자에 직접 전달되어야 할 경우 직접 초기화 사용
    - 크기 생성자

- tip
    - 클래스 타입 std::vector의 멤버 변수 a의경우, a의 길이를 std::vector 특정 초기값으로 설정하는 기본 초기화 메서드를 어떻게 제공해야 하는지 명확하지 않음. (클래스의 멤버 함수 선언과 모호성 존재)
    - 이에 따라 멤버 기본 초기화에는 ()를 사용한 직접 초기화는 허용되지 않는다. 
    - 틀린 케이스
    ```cpp
    #include <vector>

    struct Foo
    {
        std::vector<int> v1(8); // compile error: direct initialization not allowed for member default initializers
    };
    ```
    - 정답
    ```cpp
    struct Foo
    {
        std::vector<int> v{ std::vector<int>(8) }; // ok
    };
    ```

- Initialization
    - Copy Initialization:          std::vector<int> v1 = 10;
    - Direct Initialization:        std::vector<int> v2(10);
    - List Initialization:          std::vector<int> v3{ 10 };
    - Copy List Initialization:     std::vector<int> v4 = { 10 }; std::vector<int> v5({ 10 });
    - Default/Value Initialization: std::vector<int> v6 {}; std::vector<int> v7 = {};
        - = 기호는 copy를 의미, explicit 기본 생성자를 차단 (만약 explicit 기본생성자라면 에러) 

        f. 인자가 1개인 생성자에는 기본적으로 explicit를 붙이는 것이 모던 C++ 규칙 (매우 찾기 어려운 에러지만 컴파일 진행)


## 기억할 문법
Default constructor
```cpp
# include <vector>

int main(){
    //Value initialization (uses default constructor)
    std::vector<int> empty{};

    return 0;
}
```
Initialization
```cpp
std::vector<int> numbers = {4, 9, 2};
std::vector<int> data(10); // 10칸 할당, 0으로 초기화

numbers[0];
numbers.size();
```