extern "C" unsigned __thiscall sub_00C8E870(void*, unsigned, unsigned);
extern "C" void __cdecl sub_00A64580();

extern "C" __attribute__((target("tune=atom"))) void __cdecl sub_00A65310(unsigned a, volatile unsigned b) {
    b = sub_00C8E870(*(void**)0x11ED034, b, 1);
    sub_00A64580();
}
