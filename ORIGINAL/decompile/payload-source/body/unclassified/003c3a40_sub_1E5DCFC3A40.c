// RVA 0x3c3a40  size 209 B  kind function
// class -
// symbol sub_1E5DCFC3A40  category unclassified
// body is Hex-Rays output, unmodified: 003c3a40.c
// RVA 0x3C3A40  EA 0x1E5DCFC3A40  size 209
// name sub_1E5DCFC3A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3A40(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  int v3; // esi
  int v4; // ecx

  if ( (unsigned __int64)(a1 + 10) > *(_QWORD *)(a2 + 264) )
    sub_1E5DCF7DCF0(a2, 8);
  v2 = a1 + 9;
  v3 = a1[9] | (a1[8] << 8);
  if ( (unsigned __int64)&a1[a1[3] | (a1[2] << 8)] > *(_QWORD *)(a2 + 264)
    || (a1[3] | (a1[2] << 8)) < (unsigned int)(2 * v3 + 10) )
  {
    sub_1E5DCF7DCF0(a2, 8);
  }
  if ( *(int *)(a2 + 272) >= 1 && v3 )
  {
    do
    {
      v4 = v2[1];
      v2 += 2;
      if ( (*v2 | (unsigned int)(v4 << 8)) >= *(_DWORD *)(a2 + 288) )
        sub_1E5DCF7DCF0(a2, 16);
      --v3;
    }
    while ( v3 );
  }
  return 0;
}

