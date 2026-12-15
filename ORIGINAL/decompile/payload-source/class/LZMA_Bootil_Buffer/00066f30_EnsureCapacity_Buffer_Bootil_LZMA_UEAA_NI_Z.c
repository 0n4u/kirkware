// RVA 0x66f30  size 7 B  kind method
// class LZMA::Bootil::Buffer  vtable slot 2
// symbol ?EnsureCapacity@Buffer@Bootil@LZMA@@UEAA_NI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066f30.c
// RVA 0x66F30  EA 0x1E5DCC66F30  size 7
// name ?EnsureCapacity@Buffer@Bootil@LZMA@@UEAA_NI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall LZMA::Bootil::Buffer::EnsureCapacity(LZMA::Bootil::Buffer *this, unsigned int a2)
{
  return a2 < *((_DWORD *)this + 4);
}

