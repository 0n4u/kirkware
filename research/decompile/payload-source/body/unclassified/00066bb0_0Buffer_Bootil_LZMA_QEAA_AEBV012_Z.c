// RVA 0x66bb0  size 40 B  kind function
// class -
// symbol ??0Buffer@Bootil@LZMA@@QEAA@AEBV012@@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066bb0.c
// RVA 0x66BB0  EA 0x1E5DCC66BB0  size 40
// name ??0Buffer@Bootil@LZMA@@QEAA@AEBV012@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LZMA::Bootil::Buffer *__fastcall LZMA::Bootil::Buffer::Buffer(
        LZMA::Bootil::Buffer *this,
        const struct LZMA::Bootil::Buffer *a2)
{
  *(_QWORD *)this = &LZMA::Bootil::Buffer::vtable;
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  return this;
}

