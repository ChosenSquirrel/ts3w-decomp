extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00D9D650(int x, int y, int z) {
    if (sub_00D89D40(0xB0B48B1D, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EEB24 = sub_00D9A890(x, 14, y, z);
    }
}
