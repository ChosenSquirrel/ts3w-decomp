extern "C" unsigned __thiscall sub_00BA1400(char* p);

extern "C" unsigned __thiscall sub_00BA1720(char* p) {
    *(unsigned*)p = 0x1070980;
    *(unsigned*)(p + 8) = 0x10702AC;
    [[clang::musttail]] return sub_00BA1400(p);
}
