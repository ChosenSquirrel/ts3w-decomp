// compiler: clang-cl /O1 /Oi-
extern "C" char* __thiscall sub_00F165F0(char* p) {
    unsigned int a = 0;
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = 0x1;
    return p;
}
