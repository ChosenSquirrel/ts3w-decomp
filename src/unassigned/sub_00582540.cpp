// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_0081F320(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00582540(char* p, unsigned int a) {
    char* q = p + 0x4;
    *(unsigned int*)p = 0xFCB890;
    sub_0081F320(q);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
