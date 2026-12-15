// RVA 0x281e80  size 106 B  kind function
// class -
// symbol sub_1E5DCE81E80  category unknown
// body is Hex-Rays output, unmodified: 00281e80.c
// RVA 0x281E80  EA 0x1E5DCE81E80  size 106
// name sub_1E5DCE81E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE81E80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // r14

  v3 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    v6 = a3 - a1;
    do
    {
      *(_QWORD *)(v6 + v5 + 56) = 0;
      sub_1E5DCCD4630(v3, v5);
      v3 += 64;
      v5 += 64;
    }
    while ( v5 != a2 );
  }
  return v3;
}

