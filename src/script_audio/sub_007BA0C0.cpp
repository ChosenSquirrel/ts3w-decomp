// compiler: clang-cl /arch:SSE2
extern "C" void __cdecl sub_007B9620(float);

extern "C" void __cdecl sub_007BA0C0(float value) {
    *(float*)0x11D8640 = value;
    [[clang::musttail]] return sub_007B9620(0.0f);
}
