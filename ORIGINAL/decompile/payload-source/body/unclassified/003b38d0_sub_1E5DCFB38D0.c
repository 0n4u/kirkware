// RVA 0x3b38d0  size 39 B  kind function
// class -
// symbol sub_1E5DCFB38D0  category unclassified
// body is Hex-Rays output, unmodified: 003b38d0.c
// RVA 0x3B38D0  EA 0x1E5DCFB38D0  size 39
// name sub_1E5DCFB38D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB38D0(__int64 a1, int a2)
{
  __int64 v2; // rcx

  if ( a2
    && (v2 = *(_QWORD *)(a1 + 24),
        a2 + *(unsigned __int16 *)(v2 + 98) + (unsigned int)*(unsigned __int16 *)(v2 + 26) > *(_DWORD *)(v2 + 8)) )
  {
    return sub_1E5DCF75E70(v2, a2, 0);
  }
  else
  {
    return 0;
  }
}

