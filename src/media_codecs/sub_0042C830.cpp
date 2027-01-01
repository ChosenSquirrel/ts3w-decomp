// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl malloc(unsigned);

extern "C" void* __cdecl sub_0042C830(unsigned, unsigned size) {
    return malloc(size);
}
