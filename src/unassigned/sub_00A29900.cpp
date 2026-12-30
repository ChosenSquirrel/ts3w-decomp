// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void* __thiscall sub_00580420(void*, int);
extern "C" void* __thiscall sub_009EF8A0(void*);
extern "C" void __thiscall sub_00A1A790(void*);
extern "C" void __thiscall sub_00893740(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00A29900(char* p, unsigned int a) {
    int x = *(int*)(p + 0x24);
    *(unsigned int*)p = 0x105A300;
    *(unsigned int*)(p + 0x08) = 0x105A2FC;
    sub_00A1A790(sub_009EF8A0(sub_00580420(*(void**)0x11EADA0, x)));
    sub_00893740(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
