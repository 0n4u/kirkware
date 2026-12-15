// RVA 0x66dc0  size 33 B  kind function
// class -
// symbol ??0Buffer@Bootil@LZMA@@QEAA@PEAXH@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066dc0.c
// RVA 0x66DC0  EA 0x1E5DCC66DC0  size 33
// name ??0Buffer@Bootil@LZMA@@QEAA@PEAXH@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LZMA::Bootil::Buffer *__fastcall LZMA::Bootil::Buffer::Buffer(LZMA::Bootil::Buffer *this, void *a2, int a3)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &LZMA::Bootil::Buffer::vtable;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = a3;
  return this;
}

