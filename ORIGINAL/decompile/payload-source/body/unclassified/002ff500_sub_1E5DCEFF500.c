// RVA 0x2ff500  size 115 B  kind function
// class -
// symbol sub_1E5DCEFF500  category unclassified
// body is Hex-Rays output, unmodified: 002ff500.c
// RVA 0x2FF500  EA 0x1E5DCEFF500  size 115
// name sub_1E5DCEFF500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCEFF500(unsigned __int64 *a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rax
  bool v5; // zf

  v2 = nullptr;
  v3 = lpAddress;
  v4 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL;
  if ( lpAddress )
  {
    while ( v3 != (_QWORD *)v4 )
    {
      v2 = v3;
      v3 = (_QWORD *)*v3;
      if ( !v3 )
        return v4;
    }
    v4 = v3[1];
    *a1 = v4;
    v5 = (*((_DWORD *)v3 + 4))-- == 1;
    v3[1] = a1;
    if ( v5 )
    {
      if ( v2 )
        *v2 = *v3;
      else
        lpAddress = (LPVOID)*v3;
      LODWORD(v4) = VirtualFree(v3, 0, 0x8000u);
    }
  }
  return v4;
}

