// RVA 0x66b90  size 6 B  kind function
// class -
// symbol ?Forward@Buffer@Bootil@LZMA@@QEAA_NI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066b90.c
// RVA 0x66B90  EA 0x1E5DCC66B90  size 6
// name ?Forward@Buffer@Bootil@LZMA@@QEAA_NI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall LZMA::Bootil::Buffer::Forward(LZMA::Bootil::Buffer *this, int a2)
{
  *((_DWORD *)this + 5) += a2;
  return 1;
}

