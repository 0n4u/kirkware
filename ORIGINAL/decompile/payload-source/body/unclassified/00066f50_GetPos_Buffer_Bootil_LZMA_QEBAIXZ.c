// RVA 0x66f50  size 4 B  kind function
// class -
// symbol ?GetPos@Buffer@Bootil@LZMA@@QEBAIXZ  category unclassified
// body is Hex-Rays output, unmodified: 00066f50.c
// RVA 0x66F50  EA 0x1E5DCC66F50  size 4
// name ?GetPos@Buffer@Bootil@LZMA@@QEBAIXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall LZMA::Bootil::Buffer::GetPos(LZMA::Bootil::Buffer *this)
{
  return *((unsigned int *)this + 5);
}

