extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E08870(int x, int y, int z) {
    if (sub_00D89D40(0x198466E2, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F1598 = sub_00D9A890(x, 8, y, z);
    }
}
