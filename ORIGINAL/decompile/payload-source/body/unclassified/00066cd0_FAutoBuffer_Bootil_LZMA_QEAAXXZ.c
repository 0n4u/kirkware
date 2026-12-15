// RVA 0x66cd0  size 64 B  kind function
// class -
// symbol ??_FAutoBuffer@Bootil@LZMA@@QEAAXXZ  category unclassified
// body is Hex-Rays output, unmodified: 00066cd0.c
// RVA 0x66CD0  EA 0x1E5DCC66CD0  size 64
// name ??_FAutoBuffer@Bootil@LZMA@@QEAAXXZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::AutoBuffer::`default constructor closure'(LZMA::Bootil::AutoBuffer *this)
{
  __int64 v2; // rax

  *(_QWORD *)this = &LZMA::Bootil::AutoBuffer::vtable;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  v2 = sub_1E5DD0CB000(32);
  *((_QWORD *)this + 1) = v2;
  if ( v2 )
    *((_DWORD *)this + 4) = 32;
}

