extern "C" void __cdecl sub_00960870(int, int);

extern "C" bool __thiscall sub_009507F0(char* p, int x) {
    int y = *(int*)(p + 0x4);
    __asm__("" : "+a"(x), "+c"(y));
    sub_00960870(y, x);
    return true;
}
