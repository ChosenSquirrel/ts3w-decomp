extern "C" unsigned __thiscall sub_00C8E800(void*, unsigned, unsigned);
extern "C" void __cdecl sub_00A64230();

extern "C" void __cdecl sub_00A652F0(unsigned a, volatile unsigned b) {
    unsigned x = b;
    __asm__("" : "+a"(x));
    b = sub_00C8E800(*(void**)0x11ED034, x, 1);
    sub_00A64230();
}
