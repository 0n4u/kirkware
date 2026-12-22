// RVA 0x66ed0  size 81 B  kind function
// class -
// symbol ?Read@Buffer@Bootil@LZMA@@QEAAIPEAXH@Z  category unclassified
// body is Hex-Rays output, unmodified: 00066ed0.c
// RVA 0x66ED0  EA 0x1E5DCC66ED0  size 81
// name ?Read@Buffer@Bootil@LZMA@@QEAAIPEAXH@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall LZMA::Bootil::Buffer::Read(LZMA::Bootil::Buffer *this, void *a2, unsigned int a3)
{
  unsigned int v5; // ecx

  v5 = *((_DWORD *)this + 5);
  if ( v5 + a3 > *((_DWORD *)this + 4) || !a3 )
    return 0;
  memmove(a2, (const void *)(*((_QWORD *)this + 1) + v5), (int)a3);
  *((_DWORD *)this + 5) += a3;
  return a3;
}

