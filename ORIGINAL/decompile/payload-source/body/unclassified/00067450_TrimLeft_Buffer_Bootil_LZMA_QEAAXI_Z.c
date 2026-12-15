// RVA 0x67450  size 105 B  kind function
// class -
// symbol ?TrimLeft@Buffer@Bootil@LZMA@@QEAAXI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00067450.c
// RVA 0x67450  EA 0x1E5DCC67450  size 105
// name ?TrimLeft@Buffer@Bootil@LZMA@@QEAAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall LZMA::Bootil::Buffer::TrimLeft(LZMA::Bootil::Buffer *this, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edx
  unsigned int v5; // esi
  unsigned int v6; // eax

  if ( a2 )
  {
    v2 = a2;
    v3 = *((_DWORD *)this + 6);
    if ( v2 > v3 )
      v2 = *((_DWORD *)this + 6);
    v5 = *((_DWORD *)this + 6) - v2;
    if ( v5 )
    {
      (*(void (__fastcall **)(LZMA::Bootil::Buffer *, _QWORD))(*(_QWORD *)this + 16LL))(this, v5);
      memmove(*((void **)this + 1), (const void *)(*((_QWORD *)this + 1) + v2), v5);
      v3 = *((_DWORD *)this + 6);
    }
    v6 = *((_DWORD *)this + 5) - v2;
    if ( *((_DWORD *)this + 5) <= v2 )
      v6 = 0;
    *((_DWORD *)this + 6) = v3 - v2;
    *((_DWORD *)this + 5) = v6;
  }
}

