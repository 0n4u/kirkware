// RVA 0x406fe0  size 146 B  kind function
// class -
// symbol sub_1E5DD006FE0  category unclassified
// body is Hex-Rays output, unmodified: 00406fe0.c
// RVA 0x406FE0  EA 0x1E5DD006FE0  size 146
// name sub_1E5DD006FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006FE0(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(a1 + 40);
  if ( a2
    && v3
    && (v3 >= 0x20C49BA5E353F7LL
      ? ((v5 = v3 / a2, v5 >= 0x20C49BA5E353F7LL)
       ? (v4 = 0x7FFFFFFFFFFFFFFFLL)
       : (v4 = 1000 * v5))
      : (v4 = 1000 * v3 / a2),
        v6 = *a3,
        v9 = *(_OWORD *)(a1 + 24),
        v10 = v6,
        v7 = sub_1E5DD010BD0(&v10, &v9),
        v7 < v4) )
  {
    return v4 - v7;
  }
  else
  {
    return 0;
  }
}

