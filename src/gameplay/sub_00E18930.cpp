// compiler: msvc8
extern "C" void* __cdecl sub_00E770E0();

extern "C" void __cdecl sub_00E18930(void** args) {
    char* object = (char*)args[3];
    const unsigned* input = (const unsigned*)args[5];
    args[8] = 0;
    unsigned value = *input != 0;
    if (!object) {
        args[8] = sub_00E770E0();
        return;
    }
    object[169] = value != 0;
}
