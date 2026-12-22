// RVA 0x66df0  size 27 B  kind function
// class -
// symbol ??0Buffer@Bootil@LZMA@@IEAA@XZ  category unclassified
// body is Hex-Rays output, unmodified: 00066df0.c
// RVA 0x66DF0  EA 0x1E5DCC66DF0  size 27
// name ??0Buffer@Bootil@LZMA@@IEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LZMA::Bootil::Buffer *__fastcall LZMA::Bootil::Buffer::Buffer(LZMA::Bootil::Buffer *this)
{
  *(_QWORD *)this = &LZMA::Bootil::Buffer::vtable;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  return this;
}

