// RVA 0x66fa0  size 95 B  kind function
// class -
// symbol ??0AutoBuffer@Bootil@LZMA@@QEAA@H@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066fa0.c
// RVA 0x66FA0  EA 0x1E5DCC66FA0  size 95
// name ??0AutoBuffer@Bootil@LZMA@@QEAA@H@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LZMA::Bootil::AutoBuffer *__fastcall LZMA::Bootil::AutoBuffer::AutoBuffer(
        LZMA::Bootil::AutoBuffer *this,
        unsigned int a2)
{
  __int64 v4; // rax
  bool v5; // zf
  LZMA::Bootil::AutoBuffer *result; // rax

  *(_QWORD *)this = &LZMA::Bootil::AutoBuffer::vtable;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  if ( a2 - 1 > 0x1FFFFFFF )
    return this;
  v4 = sub_1E5DD0CB000(a2);
  *((_QWORD *)this + 1) = v4;
  v5 = v4 == 0;
  result = this;
  if ( !v5 )
    *((_DWORD *)this + 4) = a2;
  return result;
}

