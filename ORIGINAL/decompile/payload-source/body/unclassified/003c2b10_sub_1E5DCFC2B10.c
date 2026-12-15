// RVA 0x3c2b10  size 70 B  kind function
// class -
// symbol sub_1E5DCFC2B10  category unclassified
// body is Hex-Rays output, unmodified: 003c2b10.c
// RVA 0x3C2B10  EA 0x1E5DCFC2B10  size 70
// name sub_1E5DCFC2B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC2B10(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // eax
  _BYTE *i; // rdx
  unsigned int v5; // ecx

  v3 = *a2 + 1;
  if ( v3 >= 0x100 )
  {
    *a2 = 0;
    return 0;
  }
  else
  {
    for ( i = (_BYTE *)(v3 + *(_QWORD *)(a1 + 24) + 6LL); ; ++i )
    {
      v5 = (unsigned __int8)*i;
      if ( *i )
        break;
      if ( ++v3 >= 0x100 )
      {
        *a2 = 0;
        return v5;
      }
    }
    *a2 = v3;
    return v5;
  }
}

