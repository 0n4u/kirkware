// RVA 0x375d30  size 179 B  kind function
// class -
// symbol sub_1E5DCF75D30  category unclassified
// body is Hex-Rays output, unmodified: 00375d30.c
// RVA 0x375D30  EA 0x1E5DCF75D30  size 179
// name sub_1E5DCF75D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75D30(__int64 a1)
{
  int v2; // r11d
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11

  if ( a1 )
  {
    v2 = 0;
    if ( *(_WORD *)(a1 + 96) )
    {
      v3 = 0;
      do
      {
        v3 += 2;
        ++v2;
        *(_WORD *)(*(_QWORD *)(a1 + 120) + v3 - 2) += *(_WORD *)(a1 + 26);
      }
      while ( v2 < *(unsigned __int16 *)(a1 + 96) );
      v4 = a1 + 96;
    }
    else
    {
      v4 = a1 + 96;
    }
    *(_WORD *)(a1 + 26) += *(_WORD *)(a1 + 98);
    *(_WORD *)(a1 + 24) += *(_WORD *)(a1 + 96);
    *(_DWORD *)(a1 + 80) += *(_DWORD *)(a1 + 152);
    *(_DWORD *)(v4 + 56) = 0;
    *(_WORD *)v4 = 0;
    *(_WORD *)(a1 + 98) = 0;
    result = sub_1E5DCF75DF0(a1);
    v8 = *(_QWORD *)(v7 + 88);
    if ( v8 )
      v6 = v8 + 32LL * *(unsigned int *)(v7 + 80);
    *(_QWORD *)(v7 + 160) = v6;
  }
  return result;
}

