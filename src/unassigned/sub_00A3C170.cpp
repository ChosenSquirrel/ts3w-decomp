extern "C" int __cdecl sub_00A3C170() {
    using F = int (__cdecl *)(int);
    int x = *(int*)0x11824C0;
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95740)(x);
}
