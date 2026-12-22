// RVA 0x3ddd60  size 155 B  kind function
// class -
// symbol sub_1E5DCFDDD60  category unclassified
// body is Hex-Rays output, unmodified: 003ddd60.c
// RVA 0x3DDD60  EA 0x1E5DCFDDD60  size 155
// name sub_1E5DCFDDD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDDD60(__int64 *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = a1[6];
  v3 = a1[2];
  if ( v3 )
  {
    sub_1E5DCF4B870((_QWORD *)(v3 + 24));
    *(_QWORD *)(v3 + 72) = 0;
    *(_QWORD *)(v3 + 80) = 0;
    *(_QWORD *)(v3 + 88) = 0;
    *(_QWORD *)(v3 + 24) = 0;
    *(_QWORD *)(v3 + 40) = 0;
    *(_DWORD *)(v3 + 32) = 0;
    *(_DWORD *)(v3 + 48) = 0;
    *(_QWORD *)(v3 + 16) = 0;
    *(_QWORD *)v3 = 0;
    *(_QWORD *)(v3 + 8) = 0;
    result = sub_1E5DCF7CD10(v1, v3);
    a1[2] = 0;
  }
  if ( !a1[4] )
  {
    result = sub_1E5DCF7CD10(v1, *a1);
    *a1 = 0;
  }
  return result;
}

