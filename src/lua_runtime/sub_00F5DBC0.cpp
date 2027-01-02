// compiler: msvc8
extern "C" void __cdecl sub_00F4A680(unsigned, int, unsigned);
extern "C" unsigned __cdecl sub_00F4A310(unsigned, int);
extern "C" void __cdecl sub_00F49E10(unsigned, int);

extern "C" int __cdecl sub_00F5DBC0(unsigned p) {
    sub_00F4A680(p, -10002, 0x113C064);
    unsigned object = sub_00F4A310(p, -1);
    typedef void (__cdecl *Callback)(unsigned);
    Callback callback = *(Callback*)(object + 0x4A8);
    if (callback)
        callback(object);
    sub_00F49E10(p, -2);
    return 0;
}
