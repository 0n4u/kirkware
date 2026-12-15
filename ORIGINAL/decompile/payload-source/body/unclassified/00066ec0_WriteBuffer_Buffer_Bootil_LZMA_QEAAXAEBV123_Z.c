// RVA 0x66ec0  size 13 B  kind function
// class -
// symbol ?WriteBuffer@Buffer@Bootil@LZMA@@QEAAXAEBV123@@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066ec0.c
// RVA 0x66EC0  EA 0x1E5DCC66EC0  size 13
// name ?WriteBuffer@Buffer@Bootil@LZMA@@QEAAXAEBV123@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::WriteBuffer(LZMA::Bootil::Buffer *this, const struct LZMA::Bootil::Buffer *a2)
{
  LZMA::Bootil::Buffer::Write(this, *((const void **)a2 + 1), *((_DWORD *)a2 + 6));
}

