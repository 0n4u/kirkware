// RVA 0x3c2a30  size 180 B  kind function
// class -
// symbol sub_1E5DCFC2A30  category unclassified
// body is Hex-Rays output, unmodified: 003c2a30.c
// RVA 0x3C2A30  EA 0x1E5DCFC2A30  size 180
// name sub_1E5DCFC2A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC2A30(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 *v2; // rdi
  __int64 v3; // rsi
  unsigned int v4; // eax

  if ( (unsigned __int64)(a1 + 4) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  if ( (unsigned __int64)&a1[a1[3] | (a1[2] << 8)] > *(_QWORD *)(a2 + 264) || (a1[3] | (a1[2] << 8)) < 0x106u )
    sub_1E5DCF7DCF0(a2, 8);
  if ( *(int *)(a2 + 272) >= 1 )
  {
    v2 = a1 + 6;
    v3 = 256;
    do
    {
      v4 = *v2++;
      if ( v4 >= *(_DWORD *)(a2 + 288) )
        sub_1E5DCF7DCF0(a2, 16);
      --v3;
    }
    while ( v3 );
  }
  return 0;
}

