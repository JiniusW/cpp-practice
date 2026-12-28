1. swap.cpp

function with pass by value vs function with pass by reference

function with pass by value는 복사로 인해 함수 내부에서 다른 메모리에서 동작한다. 즉, 내부 동작은 함수외부에 영향을 미치지 않는다. 

반면 function with pass by reference는 함수내부와 외부에서 변수의 메모리가 동일하다. 즉, 내부동작의 결과는 외부로 이어진다.

2. vector_sum.cpp

result
    value: 1.8279초
    ref: 0.175563초
    total: 2000000000

vector는 pass by value로 할 때는 기존 vector 크기 만큼 추가로 힙 메모리를 차지한다. 반면 pass by reference는 기존의 힙 메모리를 그대로 사용하여 원본을 참조한다.


- int arr[]이 parameter로 쓰일 때

    arr은 특별하게 작동한다. 파라미터 자리에 쓰일 때 int arr[]는 int* arr과 동일하다. 즉, 주소를 복사하기 때문에 value를 복사하는 비용과 

    이러한 성질 때문에 arr로 받으면 주소만 가져오기 때문에 배열의 길이는 알 수 없어서 vector를 주로 사용한다.


