extern "C" int __thiscall sub_00935770(void*, int);

extern "C" int __cdecl sub_00571850(void* p) {
    if (!p)
        return 0;
    int a = *(const int*)0x011E90F0;
    __asm__("" : "+a"(a));
    return sub_00935770(p, a);
}
