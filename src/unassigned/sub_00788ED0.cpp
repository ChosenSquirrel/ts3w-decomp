extern "C" int __thiscall sub_00935770(void*, int);

extern "C" int __cdecl sub_00788ED0(void* p) {
    if (!p)
        return 0;
    int a = *(const int*)0x011E9290;
    __asm__("" : "+a"(a));
    return sub_00935770(p, a);
}
