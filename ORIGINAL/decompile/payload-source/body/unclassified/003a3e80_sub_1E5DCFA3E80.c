// RVA 0x3a3e80  size 466 B  kind function
// class -
// symbol sub_1E5DCFA3E80  category unclassified
// body is Hex-Rays output, unmodified: 003a3e80.c
// RVA 0x3A3E80  EA 0x1E5DCFA3E80  size 466
// name sub_1E5DCFA3E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA3E80(__int64 a1)
{
  __int64 v2; // r14
  unsigned int i; // esi
  __int64 v4; // rbx
  __int64 *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 152);
    if ( *(_QWORD *)(a1 + 464) )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 432); ++i )
      {
        v4 = *(_QWORD *)(a1 + 464);
        v5 = *(__int64 **)(v4 + 16LL * i + 8);
        if ( v5 )
        {
          sub_1E5DCF7CD10(v2, *v5);
          **(_QWORD **)(v4 + 16LL * i + 8) = 0;
          sub_1E5DCF7CD10(v2, *(_QWORD *)(v4 + 16LL * i + 8));
          *(_QWORD *)(v4 + 16LL * i + 8) = 0;
        }
      }
      sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 464));
      *(_QWORD *)(a1 + 464) = 0;
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 272));
    v6 = *(_QWORD *)(a1 + 280);
    *(_QWORD *)(a1 + 272) = 0;
    sub_1E5DCF7CD10(v2, v6);
    v7 = *(_QWORD *)(a1 + 288);
    *(_QWORD *)(a1 + 280) = 0;
    sub_1E5DCF7CD10(v2, v7);
    v8 = *(_QWORD *)(a1 + 296);
    *(_QWORD *)(a1 + 288) = 0;
    sub_1E5DCF7CD10(v2, v8);
    v9 = *(_QWORD *)(a1 + 304);
    *(_QWORD *)(a1 + 296) = 0;
    sub_1E5DCF7CD10(v2, v9);
    *(_QWORD *)(a1 + 304) = 0;
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 440));
    v10 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 440) = 0;
    *(_DWORD *)(a1 + 432) = 0;
    sub_1E5DCF7CD10(v2, v10);
    v11 = *(_QWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 232) = 0;
    sub_1E5DCF7CD10(v2, v11);
    v12 = *(_QWORD *)(a1 + 256);
    *(_QWORD *)(a1 + 248) = 0;
    sub_1E5DCF7CD10(v2, v12);
    *(_QWORD *)(a1 + 256) = 0;
    v13 = *(_QWORD *)(a1 + 480);
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    sub_1E5DCF7CD10(v2, v13);
    v14 = *(_QWORD *)(a1 + 488);
    *(_QWORD *)(a1 + 480) = 0;
    result = sub_1E5DCF7CD10(v2, v14);
    *(_QWORD *)(a1 + 488) = 0;
  }
  return result;
}

