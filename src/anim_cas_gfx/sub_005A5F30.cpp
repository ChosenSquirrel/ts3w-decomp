// compiler: msvc8
extern "C" int __cdecl sub_007692B0();

extern "C" void __cdecl sub_005A5F30(unsigned id, char value) {
    if ((id & 0xFF000000u) == 0x35000000u) {
        typedef char* (__thiscall *Lookup)(void*, unsigned);
        void* context = (void*)sub_007692B0();
        char* p = (*(Lookup**)context)[51](context, id);
        if (p)
            p[107] = value;
    }
}
