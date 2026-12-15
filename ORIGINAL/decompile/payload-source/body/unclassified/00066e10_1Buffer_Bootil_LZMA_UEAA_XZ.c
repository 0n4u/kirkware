// RVA 0x66e10  size 11 B  kind function
// class -
// symbol ??1Buffer@Bootil@LZMA@@UEAA@XZ  category unclassified
// body is Hex-Rays output, unmodified: 00066e10.c
// RVA 0x66E10  EA 0x1E5DCC66E10  size 11
// name ??1Buffer@Bootil@LZMA@@UEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::~Buffer(LZMA::Bootil::Buffer *this)
{
  *(_QWORD *)this = &LZMA::Bootil::Buffer::vtable;
}

