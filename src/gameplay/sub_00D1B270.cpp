extern "C" unsigned __thiscall sub_00D1B1B0(char* p);

extern "C" unsigned __thiscall sub_00D1B270(char* p) {
    *(unsigned*)(p + 16) = 5;
    [[clang::musttail]] return sub_00D1B1B0(p);
}
