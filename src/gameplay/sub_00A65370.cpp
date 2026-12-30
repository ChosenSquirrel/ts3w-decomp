extern "C" unsigned __thiscall sub_00C8EC50(void*, unsigned);
extern "C" void __cdecl sub_00A64F70();

extern "C" void __cdecl sub_00A65370(unsigned a, volatile unsigned b) {
    unsigned x = b;
    __asm__("" : "+a"(x));
    b = sub_00C8EC50(*(void**)0x11ED034, x);
    sub_00A64F70();
}
