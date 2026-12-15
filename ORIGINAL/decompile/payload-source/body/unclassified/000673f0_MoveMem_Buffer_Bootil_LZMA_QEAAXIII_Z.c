// RVA 0x673f0  size 86 B  kind function
// class -
// symbol ?MoveMem@Buffer@Bootil@LZMA@@QEAAXIII@Z  category unclassified
// body is Hex-Rays output, unmodified: 000673f0.c
// RVA 0x673F0  EA 0x1E5DCC673F0  size 86
// name ?MoveMem@Buffer@Bootil@LZMA@@QEAAXIII@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::MoveMem(
        LZMA::Bootil::Buffer *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( a3 )
  {
    (*(void (__fastcall **)(LZMA::Bootil::Buffer *, _QWORD))(*(_QWORD *)this + 16LL))(this, a3 + a4);
    memmove((void *)(*((_QWORD *)this + 1) + a4), (const void *)(*((_QWORD *)this + 1) + a2), a3);
  }
}

