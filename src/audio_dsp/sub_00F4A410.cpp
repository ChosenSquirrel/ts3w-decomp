// compiler: msvc8
extern "C" void __cdecl sub_00F4A410(char** p, int value) {
    char* slot = p[2];
    *(double*)slot = value;
    *(unsigned*)(slot + 8) = 3;
    p[2] += 16;
}
