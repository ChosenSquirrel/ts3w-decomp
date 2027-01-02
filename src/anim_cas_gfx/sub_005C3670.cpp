// compiler: msvc8
extern "C" void __cdecl sub_005F5230(void*);

extern "C" void __fastcall sub_005C3670(char* p) {
    *(unsigned*)p = 0xFE2B94;
    if (p[8] == 1)
        sub_005F5230(*(void**)(p + 12));
    *(unsigned*)p = 0xFE2B30;
    sub_005F5230(*(void**)(p + 4));
}
