extern "C" void __thiscall sub_009613E0(char* p, int a);

extern "C" void __thiscall sub_00D2C5B0(char* p, int a) {
    *(int*)(p + 80) = a;
    [[clang::musttail]] return sub_009613E0(*(char**)(p + 124), a);
}
