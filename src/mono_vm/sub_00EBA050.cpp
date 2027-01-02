// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void*, int, int*);

extern "C" int __cdecl sub_00EBA050(void* handle, int count, bool* failed) {
    int previous;
    *failed = !ReleaseSemaphore(handle, count, &previous);
    return previous;
}
