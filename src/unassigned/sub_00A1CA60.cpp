// compiler: clang-cl /clang:-mllvm /clang:-disable-copyprop
extern "C" void* __thiscall sub_00580420(void*, int);
extern "C" void* __thiscall sub_009EF8A0(void*);
extern "C" void __thiscall sub_00A1A790(void*);
extern "C" void __thiscall sub_00893740(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00A1CA60(char* p, unsigned int a) {
    int x = *(int*)(p + 0x24);
    *(unsigned int*)p = 0x1058B34;
    *(unsigned int*)(p + 0x08) = 0x1058B30;
    sub_00A1A790(sub_009EF8A0(sub_00580420(*(void**)0x11EADA0, x)));
    sub_00893740(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
