extern "C" unsigned __thiscall sub_00C8E8D0(void*, unsigned, unsigned);
extern "C" void __cdecl sub_00A64C20();

extern "C" void __cdecl sub_00A65350(unsigned a, volatile unsigned b) {
    unsigned x = b;
    __asm__("" : "+a"(x));
    b = sub_00C8E8D0(*(void**)0x11ED034, x, 1);
    sub_00A64C20();
}
