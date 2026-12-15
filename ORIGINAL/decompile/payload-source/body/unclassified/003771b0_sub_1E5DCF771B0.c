// RVA 0x3771b0  size 186 B  kind function
// class -
// symbol sub_1E5DCF771B0  category unclassified
// body is Hex-Rays output, unmodified: 003771b0.c
// RVA 0x3771B0  EA 0x1E5DCF771B0  size 186
// name sub_1E5DCF771B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF771B0(int *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // edi
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx

  if ( !a1 )
    return 6;
  v2 = *a1;
  v3 = a1[3];
  v4 = a1[1];
  v5 = ((__int64)(v2 * v3 - ((unsigned __int64)(v2 * v3) >> 63) + 0x8000) >> 16)
     - ((__int64)(v4 * a1[2] - ((unsigned __int64)(v4 * a1[2]) >> 63) + 0x8000) >> 16);
  if ( !v5 )
    return 6;
  v6 = sub_1E5DCF753E0(v4, v5);
  v7 = a1[2];
  a1[1] = -v6;
  v8 = sub_1E5DCF753E0(v7, v5);
  v9 = a1[3];
  a1[2] = -v8;
  *a1 = sub_1E5DCF753E0(v9, v5);
  a1[3] = sub_1E5DCF753E0(v2, v5);
  return 0;
}

