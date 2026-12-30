extern "C" int __thiscall sub_00C2ECA0(char*, int, int, int);

extern "C" int __thiscall sub_00C2EFE0(char* p, int x, int y) {
    __asm__("" : "+a"(y), "+d"(x));
    return sub_00C2ECA0(p, x, y, 1);
}
