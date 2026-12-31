// compiler: clang-cl /O1 /Oi- /GS-
extern "C" char* __thiscall sub_00F22020(char* p, unsigned a1) {
    unsigned x0 = 0;
    *(unsigned*)(p + 4) = x0;
    *(unsigned*)(p + 8) = x0;
    *(unsigned*)(p + 12) = x0;
    *(unsigned*)(p + 24) = x0;
    *(unsigned*)(p + 28) = x0;
    *(unsigned*)(p + 32) = x0;
    unsigned x1 = (*(const volatile unsigned*)&a1);
    *(unsigned*)(p + 0) = 0x112CF40u;
    *(unsigned*)(p + 40) = x1;
    return p;
}
