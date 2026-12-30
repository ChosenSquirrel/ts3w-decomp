extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E06470(int x, int y, int z) {
    if (sub_00D89D40(0xD71C8ED7, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F16F0 = sub_00D9A890(x, 8, y, z);
    }
}
