// RVA 0x67000  size 57 B  kind function
// class -
// symbol ??1AutoBuffer@Bootil@LZMA@@UEAA@XZ  category unclassified
// body is Hex-Rays output, unmodified: 00067000.c
// RVA 0x67000  EA 0x1E5DCC67000  size 57
// name ??1AutoBuffer@Bootil@LZMA@@UEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::AutoBuffer::~AutoBuffer(LZMA::Bootil::AutoBuffer *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &LZMA::Bootil::AutoBuffer::vtable;
  v2 = *((void **)this + 1);
  if ( v2 )
  {
    sub_1E5DD0C58E0(v2);
    *((_QWORD *)this + 1) = 0;
  }
  *(_QWORD *)this = &LZMA::Bootil::Buffer::vtable;
}

