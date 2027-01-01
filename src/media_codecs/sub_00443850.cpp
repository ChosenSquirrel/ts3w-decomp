// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl calloc(unsigned, unsigned);

extern "C" void* __cdecl sub_00443850(unsigned, unsigned count, unsigned size) {
    return calloc(count, size);
}
