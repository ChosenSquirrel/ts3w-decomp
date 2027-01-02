// compiler: msvc8
extern "C" void __cdecl sub_0045FCB0(char**, char*, char*, void**);
extern "C" void __cdecl sub_004600F0();

extern "C" bool __fastcall sub_00460DD0(char* p, int, char* table, unsigned short* out) {
    if (*(int*)(p + 0x24) == 3) {
        void* key = *(void**)(p + 0x10);
        char* range[2];
        sub_0045FCB0(range, table, table + 32, &key);
        if (range[0] + 8 == range[1]) {
            *out = *(unsigned short*)(range[0] + 4);
            typedef void (__thiscall *Advance)(void*);
            reinterpret_cast<Advance>(&sub_004600F0)(p);
            return true;
        }
    }
    return false;
}
