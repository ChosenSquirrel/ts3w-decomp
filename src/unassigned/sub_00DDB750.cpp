extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DDB750(int x, int y, int z) {
    if (sub_00D89D40(0xEBAA9081, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F07FC = sub_00D9A890(x, 7, y, z);
    }
}
