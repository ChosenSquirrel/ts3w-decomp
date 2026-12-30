extern "C" int __cdecl sub_00F527D0(int);

extern "C" int __cdecl sub_00F4AD60(int x) {
    __asm__("" : "+a"(x));
    sub_00F527D0(x);
    return 0;
}
