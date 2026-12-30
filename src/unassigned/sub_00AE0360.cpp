extern "C" int __thiscall sub_00AA24E0(char*, int a0, int a1, int a2);

extern "C" int __thiscall sub_00AE0360(char* p, int a0, int a1, int a2) {
    return sub_00AA24E0(*(char**)(p + 0x230), a0, a1, a2);
}
