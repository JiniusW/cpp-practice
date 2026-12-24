## 구현한 것 
- 입출력


## 파고든 것 
- endl의 용도
    '\n'과 동일하게 줄바꿈을 하지만 출력버퍼를 즉시 비운다는 차이점 존재
    즉시 출력이 필요한 경우 사용
    more) 번외로 줄바꿈 없이 즉시 출력이 필요한 경우 flush

- 입출력: a_divide_b
    - std::cout.precision, std::fixed
    std::cout.precision(6);
    위 표현이 default 
    - precision: 유효자릿수 결정
    - fixed: 소숫점 고정 (default precision이 6이므로 소숫점 아래 6자리 까지 표현)
    - precision + fixed: 소숫점 아래 유효자릿수를 precision으로 고정   

- c++ trigraph
    이전에 제한된 환경에서 특정기호를 사용할 수 없는경우 사용됨
    ex, ??! -> |
    c++ 이후로는 바꾸지 않는 것이 default
    에러 문구 자체를 피하려면 \? 로 쓰거나, "?" "?!" 끊어서 구현

- string 정의
    #include <string> 없이도 string 정의 및 입력 가능
    <iostream>의 라이브러리를 따라가다 보면 string을 참조하는 구현 존재
    컴파일 환경마다 차이 존재하므로 include 필수


- bashrc alias
    터미널에서 컴파일 하던 과정을 간단하게 하기 위해 bashrc에 alias 등록
    - alias gpp='g++ -std=c++17 -Wall -Wextra -02'


- 정수 곱셈 시 overflow
    정수 a, b를 각각 c로 나눈 나머지를 곱해서 c로 나눈 나머지는
    a * b 를 c로 나눈 나머지와 같아야 한다. (c는 0이 아닌경우)
    그러나 a * b의 범위가 int를 넘어가면 overflow가 발생해서 음의 나머지가 나온다.

