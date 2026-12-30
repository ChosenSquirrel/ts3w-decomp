extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DD55C0(int x, int y, int z) {
    if (sub_00D89D40(0x318442A8, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EFC58 = sub_00D9A890(x, 11, y, z);
    }
}
