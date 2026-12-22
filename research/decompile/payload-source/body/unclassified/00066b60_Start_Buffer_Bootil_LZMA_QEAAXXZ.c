// RVA 0x66b60  size 8 B  kind function
// class -
// symbol ?Start@Buffer@Bootil@LZMA@@QEAAXXZ  category unclassified
// body is Hex-Rays output, unmodified: 00066b60.c
// RVA 0x66B60  EA 0x1E5DCC66B60  size 8
// name ?Start@Buffer@Bootil@LZMA@@QEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::Start(LZMA::Bootil::Buffer *this)
{
  *((_DWORD *)this + 5) = 0;
}

