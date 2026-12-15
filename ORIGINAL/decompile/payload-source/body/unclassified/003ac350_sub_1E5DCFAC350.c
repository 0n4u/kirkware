// RVA 0x3ac350  size 392 B  kind function
// class -
// symbol sub_1E5DCFAC350  category unclassified
// body is Hex-Rays output, unmodified: 003ac350.c
// RVA 0x3AC350  EA 0x1E5DCFAC350  size 392
// name sub_1E5DCFAC350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC350(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rdx
  int v4; // esi
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 152);
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 432));
    v3 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a1 + 432) = 0;
    sub_1E5DCF7CD10(v2, v3);
    *(_QWORD *)(a1 + 456) = 0;
    if ( *(_QWORD *)(a1 + 416) )
    {
      v4 = 0;
      if ( *(int *)(a1 + 412) > 0 )
      {
        v5 = 0;
        do
        {
          v6 = v5 + *(_QWORD *)(a1 + 416);
          if ( v6 )
          {
            sub_1E5DCF7CD10(v2, *(_QWORD *)v6);
            *(_QWORD *)v6 = 0;
            if ( *(_BYTE *)(v6 + 8) )
            {
              sub_1E5DCF7CD10(v2, *(_QWORD *)(v6 + 16));
              *(_QWORD *)(v6 + 16) = 0;
            }
          }
          ++v4;
          v5 += 24;
        }
        while ( v4 < *(_DWORD *)(a1 + 412) );
      }
      sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 416));
      *(_QWORD *)(a1 + 416) = 0;
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 320));
    v7 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 320) = 0;
    sub_1E5DCF7CD10(v2, v7);
    v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = 0;
    sub_1E5DCF7CD10(v2, v8);
    v9 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 32) = 0;
    sub_1E5DCF7CD10(v2, v9);
    v10 = *(_QWORD *)(a1 + 296);
    *(_QWORD *)(a1 + 48) = 0;
    sub_1E5DCF7CD10(v2, v10);
    v11 = *(_QWORD *)(a1 + 304);
    *(_QWORD *)(a1 + 296) = 0;
    result = sub_1E5DCF7CD10(v2, v11);
    *(_QWORD *)(a1 + 304) = 0;
    if ( *(_QWORD *)(a1 + 160) == a1 + 216 )
    {
      sub_1E5DCF79E00(a1 + 216);
      result = *(_QWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 160) = result;
    }
  }
  return result;
}

