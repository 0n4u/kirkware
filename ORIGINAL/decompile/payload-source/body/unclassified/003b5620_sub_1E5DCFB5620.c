// RVA 0x3b5620  size 32 B  kind function
// class -
// symbol sub_1E5DCFB5620  category unclassified
// body is Hex-Rays output, unmodified: 003b5620.c
// RVA 0x3B5620  EA 0x1E5DCFB5620  size 32
// name sub_1E5DCFB5620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5620(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = *(_DWORD *)(a1 + 24);
  if ( a2 < v2 || a2 >= *(_DWORD *)(a1 + 28) + v2 )
    return 0;
  else
    return *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 2LL * a2);
}

