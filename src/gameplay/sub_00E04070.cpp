// compiler: msvc8
extern "C" void* __cdecl sub_00E770E0();

extern "C" void __cdecl sub_00E04070(void** args) {
    char* object = (char*)args[3];
    double value = *(double*)args[5];
    args[8] = 0;
    if (!object) {
        args[8] = sub_00E770E0();
        return;
    }
    *(float*)(object + 20) = (float)value;
}
