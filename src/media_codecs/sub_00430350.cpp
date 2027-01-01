// compiler: msvc8
extern "C" int __cdecl sub_00430350(int value, int divisor) {
    int adjusted = value + divisor - 1;
    return adjusted - adjusted % divisor;
}
