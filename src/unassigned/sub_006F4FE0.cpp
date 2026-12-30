extern "C" int __thiscall sub_006F4910(char*, int, int, int);

extern "C" int __thiscall sub_006F4FE0(char* p, int x, int y) {
    __asm__("" : "+a"(y), "+d"(x));
    return sub_006F4910(p, x, y, 0);
}
