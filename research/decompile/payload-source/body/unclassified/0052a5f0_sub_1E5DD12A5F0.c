// RVA 0x52a5f0  size 53 B  kind function
// class -
// symbol sub_1E5DD12A5F0  category unclassified
// body is Hex-Rays output, unmodified: 0052a5f0.c
// RVA 0x52A5F0  EA 0x1E5DD12A5F0  size 53
// name sub_1E5DD12A5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD12A5F0(__int64 a1, __int64 a2, _BOOL8 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  bool v8; // cf
  bool v9; // zf

  v4 = a1;
  if ( a4 )
  {
    v5 = a2 - a1;
    do
    {
      v6 = *(_QWORD *)(v4 + v5);
      v4 += 8;
      v7 = v6 - a3;
      v8 = v7 < *(_QWORD *)(v4 + v5 - 8);
      v9 = v7 == *(_QWORD *)(v4 + v5 - 8);
      *(_QWORD *)(v4 - 8) = v7;
      a3 = !v8 && !v9;
      --a4;
    }
    while ( a4 );
  }
  return a3;
}

