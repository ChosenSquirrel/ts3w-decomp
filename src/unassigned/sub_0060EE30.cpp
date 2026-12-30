extern "C" int __thiscall sub_00616C10(char*);

extern "C" int __thiscall sub_0060EE30(char* p) {
    [[clang::musttail]] return sub_00616C10(*(char**)(p + 0x80));
}
