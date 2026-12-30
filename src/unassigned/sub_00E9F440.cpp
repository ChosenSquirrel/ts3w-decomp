extern "C" int __cdecl sub_00E9F380(int, int, int, int);

extern "C" int __cdecl sub_00E9F440(int x, int y, int z) {
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_00E9F380(x, 0, y, z);
}
