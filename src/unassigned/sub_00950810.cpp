extern "C" void __cdecl sub_009608E0(int, int);

extern "C" bool __thiscall sub_00950810(char* p, int x) {
    int y = *(int*)(p + 0x4);
    __asm__("" : "+a"(x), "+c"(y));
    sub_009608E0(y, x);
    return true;
}
