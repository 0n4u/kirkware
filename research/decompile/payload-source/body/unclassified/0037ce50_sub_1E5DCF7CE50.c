// RVA 0x37ce50  size 147 B  kind function
// class -
// symbol sub_1E5DCF7CE50  category unclassified
// body is Hex-Rays output, unmodified: 0037ce50.c
// RVA 0x37CE50  EA 0x1E5DCF7CE50  size 147
// name sub_1E5DCF7CE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7CE50(__int64 a1, int a2, int a3, int a4, __int64 a5, int *a6)
{
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rbx
  int v13[6]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0;
  v9 = sub_1E5DCF7CD80(a1, a2, a3, a4, a5, v13);
  v10 = v13[0];
  v11 = v9;
  if ( !v13[0] && v9 && a4 > a3 )
    memset((void *)(v9 + a3 * a2), 0, a2 * (a4 - a3));
  *a6 = v10;
  return v11;
}

