extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DAB590(int x, int y, int z) {
    if (sub_00D89D40(0xF96BE229, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EF32C = sub_00D9A890(x, 2, y, z);
    }
}
