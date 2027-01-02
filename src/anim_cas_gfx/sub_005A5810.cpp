// compiler: msvc8
extern "C" int __cdecl sub_007692B0();

extern "C" void __cdecl sub_005A5810(unsigned id, unsigned value) {
    if ((id & 0xFF000000u) == 0x35000000u) {
        typedef char* (__thiscall *Lookup)(void*, unsigned);
        void* context = (void*)sub_007692B0();
        char* p = (*(Lookup**)context)[51](context, id);
        if (p) {
            *(unsigned*)(p + 28) |= 0x4F00;
            *(unsigned*)(p + 100) = value;
            *(unsigned*)(p + 20) = 31;
            *(unsigned*)(p + 24) = 31;
        }
    }
}
