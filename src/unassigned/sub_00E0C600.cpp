extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E0C600(int x, int y, int z) {
    if (sub_00D89D40(0x9F4B5EFA, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F1850 = sub_00D9A890(x, 2, y, z);
    }
}
