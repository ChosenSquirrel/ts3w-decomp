extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E046E0(int x, int y, int z) {
    if (sub_00D89D40(0x2FEB1D7D, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F17BC = sub_00D9A890(x, 21, y, z);
    }
}
