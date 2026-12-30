extern "C" int __thiscall sub_006A42D0(char*, int a0, int a1);

extern "C" int __thiscall sub_0069E610(char* p, int a0, int a1) {
    return sub_006A42D0(*(char**)(p + 0x0), a0, a1);
}
