// compiler: clang-cl /Os
extern "C" unsigned __thiscall sub_00A7F0F0(char*);

extern "C" char* __thiscall sub_00A491B0(char* a) {
    char* p = a;
    sub_00A7F0F0(a);
    unsigned x1 = 0;
    *(unsigned*)(p + 688) = x1;
    *(unsigned*)(p + 692) = x1;
    *(unsigned*)(p + 696) = x1;
    *(unsigned*)(p + 700) = x1;
    *(unsigned*)(p + 0) = 0x105F2D8u;
    *(unsigned*)(p + 704) = x1;
    *(unsigned*)(p + 708) = x1;
    return p;
}
