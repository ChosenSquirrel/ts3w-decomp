// compiler: clang-cl /O1
extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_004C18F0(unsigned a1) {
    *(unsigned*)a1 = 0x4C17F0u;
    *(unsigned*)((char*)a1 + 0x10) = 1;
    *(unsigned*)((char*)a1 + 0xC) = 0;
    *(unsigned*)((char*)a1 + 0x14) = 0;
    return a1;
}
