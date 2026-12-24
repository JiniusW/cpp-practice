## 구현한 것
- 반복문

## 파고든 것
- 빠른 입출력 (06_fast_plus)
    std::cin.tie(nullptr);
        default 과정: cout 안내문 버퍼 저장 -> cin이 입력을 대기 -> cout 버퍼를 비우고 안내문 표시 -> 사용자가 입력
        즉, cin은 cout과 묶여있어. cin이 실행되면 cout의 버퍼 비움
        이를 비활성화 하여 입력이 많이 될 때 자원 아낄 수 있다.
        만약 미리 출력할 프롬프트가 있다면 std::flush로 버퍼를 비워야 한다.
    std::ios::sync_with_stdio(false);
        c++은 c와 순서가 맞게 동기화 되어 있어 추가 관리 필요. 
        동기화를 해제 하면서 자원을 아낄 수 있음.
        이때, c 입출력 형식을 쓰지 않도록 해야함
    endl 대신 '\n'
        endl은 줄바꿈 후 출력 버퍼를 비우지만, \n은 줄만 바꾸고 버퍼는 그대로 둔다.
        출력을 여려번 할 경우 \n을 사용하면 자원을 아낄 수 있다.

    요약하면, 즉시 출력할 필요가 없는 대부분의 경우 위의 동작들이 유효

- Enter vs Ctrl + D (11_EOF)
    Enter과 Ctrl + D 모두 입력한 줄을 프로그램으로 넘기는 명령이지만 차이가 존재
    Enter는 '\n'으로 넘겨짐.
    반면, Ctrl + D는 해당 줄만 그대로 넘김.
    즉, 빈 줄에서 Enter는 '\n'을 넘기지만, Ctrl + D는 아무것도 넘기지 않는다 즉**EOF(End Of File)**를 넘긴다

- cin 동작 (11_EOF)
    참조: https://stackoverflow.com/questions/6791520/if-cin-x-why-can-you-use-that-condition
    ```cpp
    cin >> x;
    if (cin){}
    ```
    