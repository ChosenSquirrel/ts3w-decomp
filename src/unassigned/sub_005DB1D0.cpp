// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00EC6550(char*);
extern "C" void __thiscall sub_005D9690(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_005DB1D0(char* p, unsigned int a) {
    char* q = p + 0x60;
    sub_00EC6550(q);
    sub_005D9690(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
