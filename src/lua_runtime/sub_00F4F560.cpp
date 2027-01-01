// compiler: msvc8
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

extern "C" long __cdecl sub_00F4F560(long* p) {
    return InterlockedDecrement(p);
}
