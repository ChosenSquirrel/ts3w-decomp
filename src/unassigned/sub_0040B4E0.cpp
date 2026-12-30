// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void __thiscall sub_00405390(char*);
extern "C" void __thiscall sub_00406220(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_0040B4E0(char* p, unsigned int a) {
    char* q = p + 0x10;
    sub_00405390(q);
    sub_00406220(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
