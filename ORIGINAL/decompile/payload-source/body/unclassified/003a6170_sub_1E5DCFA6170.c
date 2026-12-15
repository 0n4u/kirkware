// RVA 0x3a6170  size 336 B  kind function
// class -
// symbol sub_1E5DCFA6170  category unclassified
// body is Hex-Rays output, unmodified: 003a6170.c
// RVA 0x3A6170  EA 0x1E5DCFA6170  size 336
// name sub_1E5DCFA6170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA6170(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 472));
    v3 = *(_QWORD *)(a1 + 480);
    *(_QWORD *)(a1 + 472) = 0;
    sub_1E5DCF7CD10(v2, v3);
    v4 = *(_QWORD *)(a1 + 488);
    *(_QWORD *)(a1 + 480) = 0;
    sub_1E5DCF7CD10(v2, v4);
    v5 = *(_QWORD *)(a1 + 464);
    *(_QWORD *)(a1 + 488) = 0;
    sub_1E5DCF7CD10(v2, v5);
    v6 = *(_QWORD *)(a1 + 504);
    *(_QWORD *)(a1 + 464) = 0;
    *(_DWORD *)(a1 + 460) = 0;
    *(_QWORD *)(a1 + 448) = 0;
    *(_DWORD *)(a1 + 444) = 0;
    sub_1E5DCF7CD10(v2, v6);
    v7 = *(_QWORD *)(a1 + 552);
    *(_QWORD *)(a1 + 504) = 0;
    *(_QWORD *)(a1 + 496) = 0;
    sub_1E5DCF7CD10(v2, v7);
    v8 = *(_QWORD *)(a1 + 520);
    *(_QWORD *)(a1 + 552) = 0;
    *(_DWORD *)(a1 + 536) = 0;
    *(_QWORD *)(a1 + 544) = 0;
    sub_1E5DCF7CD10(v2, v8);
    v9 = *(_QWORD **)(a1 + 568);
    *(_QWORD *)(a1 + 520) = 0;
    *(_DWORD *)(a1 + 512) = 0;
    if ( v9 )
    {
      do
      {
        v10 = (_QWORD *)*v9;
        sub_1E5DCF7CD10(v2, (__int64)v9);
        v9 = v10;
      }
      while ( v10 );
    }
    *(_QWORD *)(a1 + 568) = 0;
    *(_QWORD *)(a1 + 576) = 0;
    *(_DWORD *)(a1 + 560) = 0;
    result = sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0;
  }
  return result;
}

