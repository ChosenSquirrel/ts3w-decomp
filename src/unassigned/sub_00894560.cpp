extern "C" int __thiscall sub_009C8C80(char*, int, int, int);

extern "C" int __thiscall sub_00894560(char* p, int x, int y) {
    __asm__("" : "+a"(y), "+d"(x));
    return sub_009C8C80(p, x, y, 1);
}
