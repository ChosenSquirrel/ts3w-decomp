// compiler: msvc8
#include <intrin.h>
extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_00589610();
extern "C" void sub_0058A250();
extern "C" void* __cdecl sub_007692C0();

extern "C" void __cdecl sub_00863810() {
    typedef void (__thiscall *Method)(void*);
    typedef void (__thiscall *Attach)(void*, void*, unsigned, int, int);
    typedef void (__thiscall *Update)(void*, unsigned);
    unsigned* value = sub_004E3F90(12, 0xFF74FC, 0, 0, 0, 0);
    if (value) {
        value[0] = 0xFA1B84;
        value[1] = 0x107396C;
        _InterlockedExchange((long*)(value + 2), 0);
        value[0] = 0x1027DC8;
        value[1] = 0x1062D64;
        *(unsigned**)0x11D9454 = value;
        (*(Method**)value)[2](value);
        void* target = sub_00589610();
        if (target)
            reinterpret_cast<Update>(&sub_0058A250)(target, 0x11666E0);
        if (sub_007692C0()) {
            void* owner = sub_007692C0();
            (*(Attach**)owner)[9](owner, *(unsigned**)0x11D9454, 0x157E620Fu, 1, 0);
        }
        unsigned* current = *(unsigned**)0x11D9454;
        (*(Method**)current)[3](current);
    } else {
        *(unsigned**)0x11D9454 = 0;
    }
}
