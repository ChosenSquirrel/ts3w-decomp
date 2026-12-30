extern "C" int __thiscall sub_00935770(void*, int);

extern "C" int __cdecl sub_0055DCD0(void* p) {
    if (!p)
        return 0;
    int a = *(const int*)0x011DC484;
    __asm__("" : "+a"(a));
    return sub_00935770(p, a);
}
