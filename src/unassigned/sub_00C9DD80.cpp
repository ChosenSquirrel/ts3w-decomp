extern "C" int __cdecl sub_00C9D450(int, int, int, int);

extern "C" int __cdecl sub_00C9DD80(int x, int y, int z) {
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_00C9D450(x, 0, y, z);
}
