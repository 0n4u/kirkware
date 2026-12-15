// RVA 0x66f90  size 4 B  kind function
// class -
// symbol ?SetWritten@Buffer@Bootil@LZMA@@QEAAXI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066f90.c
// RVA 0x66F90  EA 0x1E5DCC66F90  size 4
// name ?SetWritten@Buffer@Bootil@LZMA@@QEAAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::SetWritten(LZMA::Bootil::Buffer *this, int a2)
{
  *((_DWORD *)this + 6) = a2;
}

