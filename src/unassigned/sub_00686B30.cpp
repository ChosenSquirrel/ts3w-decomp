extern "C" int __thiscall sub_00681F20(char*, int a0, int a1);

extern "C" int __thiscall sub_00686B30(char* p, int a0, int a1) {
    return sub_00681F20(*(char**)(p + 0x8), a0, a1);
}
