// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall ChangeClipboardChain(void*, void*);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" bool __fastcall sub_004E9750(void** p) {
    void** q = (void**)p[2];
    if (q) {
        if (q[4]) {
            ChangeClipboardChain(q[4], q[5]);
            DestroyWindow(q[4]);
        }
        sub_004E3F70(q);
        p[2] = 0;
    }
    return true;
}
