extern "C" void __cdecl sub_0054BF70(int, int);

extern "C" bool __thiscall sub_0054C580(char* p, int x) {
    int y = *(int*)(p + 0x433C);
    __asm__("" : "+a"(x), "+c"(y));
    sub_0054BF70(y, x);
    return true;
}
