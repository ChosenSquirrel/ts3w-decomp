extern "C" unsigned __thiscall sub_00BA1280(char* p);

extern "C" unsigned __thiscall sub_00BA1700(char* p) {
    *(unsigned*)p = 0x1070944;
    *(unsigned*)(p + 8) = 0x10702AC;
    [[clang::musttail]] return sub_00BA1280(p);
}
