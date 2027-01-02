// compiler: msvc8
extern "C" void* __cdecl sub_00E770E0();

extern "C" void __cdecl sub_00E0E570(void** args) {
    char* object = (char*)args[3];
    unsigned* out = (unsigned*)args[2];
    args[8] = 0;
    if (object)
        object = *(char**)(object + 16);
    if (!object) {
        args[8] = sub_00E770E0();
        return;
    }
    *out = *(unsigned short*)(object + 48);
}
