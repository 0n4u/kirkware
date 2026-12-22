// RVA 0x52a590  size 93 B  kind function
// class -
// symbol sub_1E5DD12A590  category unclassified
// body is Hex-Rays output, unmodified: 0052a590.c
// RVA 0x52A590  EA 0x1E5DD12A590  size 93
// name sub_1E5DD12A590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD12A590(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // r9
  unsigned __int64 v9; // r9

  result = 0;
  v5 = a4;
  v6 = a3;
  if ( a4 )
  {
    v7 = a2 - a3;
    do
    {
      v8 = *(_QWORD *)(v7 + v6);
      v6 += 8;
      v9 = v8 - result;
      result = (v9 < *(_QWORD *)(v6 - 8)) + (unsigned __int64)(*(_QWORD *)(v7 + v6 - 8) < result);
      *(_QWORD *)(a1 - a3 + v6 - 8) = v9 - *(_QWORD *)(v6 - 8);
      --v5;
    }
    while ( v5 );
  }
  return result;
}

