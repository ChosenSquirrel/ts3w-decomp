// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00444770(char*);
extern "C" void __thiscall sub_00731CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00D63AE0(char* p, unsigned int a) {
    char* q = p + 0x28;
    *(unsigned int*)p = 0x10897E0;
    sub_00444770(q);
    sub_00731CF0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
