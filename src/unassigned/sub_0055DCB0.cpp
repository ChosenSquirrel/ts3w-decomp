extern "C" int __thiscall sub_00935770(void*, int);

extern "C" int __cdecl sub_0055DCB0(void* p) {
    if (!p)
        return 0;
    int a = *(const int*)0x011E9138;
    __asm__("" : "+a"(a));
    return sub_00935770(p, a);
}
