// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall GetLocaleInfoW(unsigned, unsigned, unsigned short*, int);
extern "C" int __cdecl sub_004FED70(const unsigned short*, unsigned short**, int);

extern "C" void __fastcall sub_00410520(char* p, int, unsigned short locale) {
    unsigned short buffer[128];
    *(unsigned*)(p + 0x54) = locale;
    GetLocaleInfoW(locale, 0x1004, buffer, 128);
    *(int*)(p + 0x58) = sub_004FED70(buffer, 0, 10);
}
