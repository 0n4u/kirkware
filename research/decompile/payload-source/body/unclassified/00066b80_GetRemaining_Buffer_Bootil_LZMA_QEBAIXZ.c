// RVA 0x66b80  size 7 B  kind function
// class -
// symbol ?GetRemaining@Buffer@Bootil@LZMA@@QEBAIXZ  category unclassified
// body is Hex-Rays output, unmodified: 00066b80.c
// RVA 0x66B80  EA 0x1E5DCC66B80  size 7
// name ?GetRemaining@Buffer@Bootil@LZMA@@QEBAIXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall LZMA::Bootil::Buffer::GetRemaining(LZMA::Bootil::Buffer *this)
{
  return (unsigned int)(*((_DWORD *)this + 6) - *((_DWORD *)this + 5));
}

