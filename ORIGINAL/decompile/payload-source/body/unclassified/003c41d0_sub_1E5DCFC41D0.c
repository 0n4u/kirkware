// RVA 0x3c41d0  size 279 B  kind function
// class -
// symbol sub_1E5DCFC41D0  category unclassified
// body is Hex-Rays output, unmodified: 003c41d0.c
// RVA 0x3C41D0  EA 0x1E5DCFC41D0  size 279
// name sub_1E5DCFC41D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC41D0(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  unsigned int v3; // r8d
  unsigned int v4; // esi
  int v5; // ecx

  if ( (unsigned __int64)(a1 + 20) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v2 = a1 + 19;
  v3 = a1[7] | ((a1[6] | ((a1[5] | (a1[4] << 8)) << 8)) << 8);
  v4 = a1[19] | ((a1[18] | ((a1[17] | (a1[16] << 8)) << 8)) << 8);
  if ( v3 > (unsigned int)*(_QWORD *)(a2 + 264) - (unsigned int)a1 || v3 < 0x14 || (v3 - 20) >> 1 < v4 )
    sub_1E5DCF7DCF0(a2, 8);
  if ( *(int *)(a2 + 272) >= 1 && v4 )
  {
    do
    {
      v5 = v2[1];
      v2 += 2;
      if ( (*v2 | (unsigned int)(v5 << 8)) >= *(_DWORD *)(a2 + 288) )
        sub_1E5DCF7DCF0(a2, 16);
      --v4;
    }
    while ( v4 );
  }
  return 0;
}

