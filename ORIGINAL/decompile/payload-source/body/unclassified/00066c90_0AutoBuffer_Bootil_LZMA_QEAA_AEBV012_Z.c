// RVA 0x66c90  size 50 B  kind function
// class -
// symbol ??0AutoBuffer@Bootil@LZMA@@QEAA@AEBV012@@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066c90.c
// RVA 0x66C90  EA 0x1E5DCC66C90  size 50
// name ??0AutoBuffer@Bootil@LZMA@@QEAA@AEBV012@@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LZMA::Bootil::AutoBuffer *__fastcall LZMA::Bootil::AutoBuffer::AutoBuffer(
        LZMA::Bootil::AutoBuffer *this,
        const struct LZMA::Bootil::AutoBuffer *a2)
{
  *(_QWORD *)this = &LZMA::Bootil::Buffer::vtable;
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *(_QWORD *)this = &LZMA::Bootil::AutoBuffer::vtable;
  return this;
}

