// compiler: msvc8
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

extern "C" long __cdecl sub_00E66E10(long* p) {
    return InterlockedIncrement(p);
}
