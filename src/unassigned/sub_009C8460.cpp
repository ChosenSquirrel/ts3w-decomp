// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_009B4FA0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_009C8460(char* p, unsigned int a) {
    char* q = p + 0x648;
    *(unsigned int*)p = 0x104FFE4;
    sub_009B4FA0(q);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
