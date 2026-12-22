// RVA 0x102df0  size 170 B  kind function
// class -
// symbol sub_1E5DCD02DF0  category unclassified
// body is Hex-Rays output, unmodified: 00102df0.c
// RVA 0x102DF0  EA 0x1E5DCD02DF0  size 170
// name sub_1E5DCD02DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD02DF0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    sub_1E5DCD10440(a1, 1);
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = a1[3] + a1[4];
  v6 = 8 * (v4 & v5);
  if ( !*(_QWORD *)(v6 + a1[1]) )
    *(_QWORD *)(v6 + a1[1]) = sub_1E5DD09BEE4(64);
  v7 = *(_QWORD *)(a1[1] + 8 * (v5 & (a1[2] - 1LL)));
  *(_QWORD *)(v7 + 56) = 0;
  sub_1E5DCCD4630(v7, a2);
  ++a1[4];
}

