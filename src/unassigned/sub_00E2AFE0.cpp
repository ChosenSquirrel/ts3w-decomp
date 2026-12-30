extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E2AFE0(int x, int y, int z) {
    if (sub_00D89D40(0x9770A5FA, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F2974 = sub_00D9A890(x, 12, y, z);
    }
}
