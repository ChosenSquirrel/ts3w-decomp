extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D89EB0(int, int, int, int);

extern "C" void __cdecl sub_00E3DBA0(int x, int y, int z) {
    if (sub_00D89D40(0xD9A7C9BB, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F2B08 = sub_00D89EB0(x, y, 5, z);
    }
}
