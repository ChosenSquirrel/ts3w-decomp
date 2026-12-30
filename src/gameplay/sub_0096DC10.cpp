// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" unsigned __thiscall sub_006E9AC0(char*, char*);
extern "C" void __thiscall sub_00967CC0(char*);

extern "C" void __thiscall sub_0096DC10(char* p) {
    char* q = *(char* volatile*)(p + 12);
    sub_006E9AC0(q, p + 1632);
    sub_00967CC0(p);
}
