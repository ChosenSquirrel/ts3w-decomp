// compiler: msvc8
extern "C" void __cdecl sub_00F4A470(unsigned*, const char*);
extern "C" void __cdecl sub_00F4A760(unsigned*, unsigned, unsigned);
extern "C" void __cdecl sub_00F4C770(unsigned*, unsigned, void*, unsigned);
extern "C" void __cdecl sub_00F4A870(unsigned*, int);

extern "C" int __cdecl sub_00F65FC0(unsigned* p) {
    sub_00F4A470(p, (const char*)0x113F1B4);
    sub_00F4A760(p, 0, 0);
    sub_00F4C770(p, 0, (void*)0x11ADD20, 0);
    sub_00F4A870(p, -3);
    return 0;
}
