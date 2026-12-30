// compiler: clang-cl /GS- /O1
extern "C" unsigned long long __thiscall sub_00626EC0(char* self) {
    *(unsigned*)self = 0;
    *(unsigned*)(self + 4) = 0;
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0xFEC068u;
    *(unsigned*)(self + 0x10) = 0;
    *(unsigned*)(self + 0x14) = 0;
    *(unsigned*)(self + 0x18) = 0;
    *(unsigned*)(self + 0x1C) = 0xFEC068u;
    return ((unsigned long long)0xFEC068u << 32) | (unsigned)self;
}
