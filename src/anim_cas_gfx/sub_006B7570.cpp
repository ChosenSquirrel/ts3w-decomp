extern "C" unsigned __thiscall sub_006B42C0(char* p);

extern "C" unsigned __thiscall sub_006B7570(char* p) {
    char* q = *(char**)(p + 436);
    [[clang::musttail]] return sub_006B42C0(*(char**)(q + 100));
}
