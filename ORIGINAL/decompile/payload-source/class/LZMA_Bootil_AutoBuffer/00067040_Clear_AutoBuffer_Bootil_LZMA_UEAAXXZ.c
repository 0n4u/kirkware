// RVA 0x67040  size 51 B  kind method
// class LZMA::Bootil::AutoBuffer  vtable slot 1
// symbol ?Clear@AutoBuffer@Bootil@LZMA@@UEAAXXZ  category unclassified
// body is Hex-Rays output, unmodified: 00067040.c
// RVA 0x67040  EA 0x1E5DCC67040  size 51
// name ?Clear@AutoBuffer@Bootil@LZMA@@UEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::AutoBuffer::Clear(LZMA::Bootil::AutoBuffer *this)
{
  void *v2; // rcx

  *(_QWORD *)((char *)this + 20) = 0;
  *((_DWORD *)this + 4) = 0;
  v2 = *((void **)this + 1);
  if ( v2 )
  {
    sub_1E5DD0C58E0(v2);
    *((_QWORD *)this + 1) = 0;
  }
}

