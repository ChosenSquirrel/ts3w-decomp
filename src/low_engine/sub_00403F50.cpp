// compiler: msvc8
extern "C" void __cdecl sub_00401F10(void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

extern "C" void __stdcall sub_00403F50(void** p) {
    CloseHandle(*p);
    sub_00401F10(p);
}
