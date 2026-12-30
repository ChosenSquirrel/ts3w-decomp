extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E2D3D0(int x, int y, int z) {
    if (sub_00D89D40(0xAA1A0CED, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F275C = sub_00D9A890(x, 19, y, z);
    }
}
