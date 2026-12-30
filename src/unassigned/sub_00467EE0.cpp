extern "C" void __cdecl sub_004DD540(int, int, int);

extern "C" void __thiscall sub_00467EE0(char* p, int x) {
    int y = *(int*)(p + 0x134);
    __asm__("" : "+a"(x), "+c"(y));
    sub_004DD540(y, x, 0);
}
