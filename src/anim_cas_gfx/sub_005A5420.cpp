// compiler: msvc8 /arch:SSE /fp:fast
extern "C" int __cdecl sub_007692B0();

extern "C" void __cdecl sub_005A5420(unsigned id, unsigned index, float value) {
    if ((id & 0xFF000000u) == 0x35000000u) {
        typedef char* (__thiscall *Lookup)(void*, unsigned);
        void* context = (void*)sub_007692B0();
        char* p = (*(Lookup**)context)[51](context, id);
        if (p) {
            ((float*)(p + 60))[index] = value;
            *(unsigned*)(p + 28) |= 0x10000;
        }
    }
}
