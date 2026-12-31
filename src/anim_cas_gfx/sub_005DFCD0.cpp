// compiler: clang-cl /O1 /Oi-
extern "C" unsigned __stdcall sub_005DFCD0(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6) {
    *(unsigned*)a1 = 0;
    *(unsigned*)((char*)a1 + 4) = 0;
    *(unsigned*)((char*)a1 + 8) = 0;
    *(unsigned*)((char*)a1 + 0xC) = 0;
    return a1;
}
