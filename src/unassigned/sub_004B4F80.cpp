// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_004B4880(char*);
extern "C" void __thiscall sub_004B4560(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_004B4F80(char* p, unsigned int a) {
    char* q = p + 0x38;
    sub_004B4880(q);
    sub_004B4560(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
