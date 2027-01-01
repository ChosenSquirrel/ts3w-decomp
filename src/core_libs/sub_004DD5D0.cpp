extern "C" bool __cdecl sub_004DD580(void*, unsigned short*, unsigned, unsigned);

extern "C" bool __cdecl sub_004DD5D0(void* p, unsigned short* dest, unsigned count, unsigned order) {
    return sub_004DD580(p, dest, count, order);
}
