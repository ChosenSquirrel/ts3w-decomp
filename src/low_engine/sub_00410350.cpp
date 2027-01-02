// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned, unsigned, void*, unsigned);

extern "C" void __fastcall sub_00410350(char* p, int, int, int) {
    if (!(p[8] & 2)) {
        int timeout = 0;
        SystemParametersInfoA(14, 0, &timeout, 0);
        if (timeout <= 60)
            timeout = 60;
        SystemParametersInfoA(15, timeout, 0, 0);
    }
}
