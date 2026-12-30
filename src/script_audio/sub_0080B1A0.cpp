extern "C" unsigned __thiscall sub_00807AA0(char* p);

extern "C" unsigned __thiscall sub_0080B1A0(char* p) {
    *(unsigned*)p = 0xFEAE08;
    *(unsigned*)(p + 4) = 0xFEADE0;
    [[clang::musttail]] return sub_00807AA0(p);
}
