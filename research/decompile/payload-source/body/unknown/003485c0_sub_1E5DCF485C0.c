// RVA 0x3485c0  size 75 B  kind function
// class -
// symbol sub_1E5DCF485C0  category unknown
// body is Hex-Rays output, unmodified: 003485c0.c
// RVA 0x3485C0  EA 0x1E5DCF485C0  size 75
// name sub_1E5DCF485C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF485C0(__int128 *a1, __int128 *a2)
{
  __int128 v2; // xmm2
  __int128 v3; // xmm3
  __int128 *v4; // rdx
  __int128 *v5; // rcx
  __int128 v6; // xmm2
  __int128 v7; // xmm3

  if ( a1 != a2 )
  {
    v2 = *a1;
    v3 = a1[1];
    *a1 = *a2;
    a1[1] = a2[1];
    *a2 = v2;
    a2[1] = v3;
  }
  v4 = a2 + 2;
  v5 = a1 + 2;
  if ( v5 != v4 )
  {
    v6 = *v5;
    v7 = v5[1];
    *v5 = *v4;
    v5[1] = v4[1];
    *v4 = v6;
    v4[1] = v7;
  }
}

