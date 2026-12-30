// compiler: clang-cl /GS- /O1
extern "C" unsigned __cdecl sub_00A170E0(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00A0F420(unsigned a1) {
    unsigned cur = 0;
    do {
        unsigned res = sub_00A170E0(a1, 0);
        cur = res;
    } while (cur != 0);
    return *(const unsigned*)((char*)a1 + 0x16164);
}
