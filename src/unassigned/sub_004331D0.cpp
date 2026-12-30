extern "C" int __cdecl sub_004330D0(int, int, int, int);

extern "C" int __cdecl sub_004331D0(int x, int y, int z) {
    __asm__("" : "+a"(z), "+c"(y), "+d"(x));
    return sub_004330D0(x, 15, y, z);
}
