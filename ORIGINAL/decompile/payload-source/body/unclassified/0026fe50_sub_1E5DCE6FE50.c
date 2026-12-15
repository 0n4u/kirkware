// RVA 0x26fe50  size 115 B  kind function
// class -
// symbol sub_1E5DCE6FE50  category unclassified
// body is Hex-Rays output, unmodified: 0026fe50.c
// RVA 0x26FE50  EA 0x1E5DCE6FE50  size 115
// name sub_1E5DCE6FE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6FE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int64 v6; // r10

  v6 = *(_QWORD *)(a1 + 216) - 32LL;
  if ( v6 < *(_QWORD *)(a1 + 208) )
  {
    sub_1E5DCE6E5A0(a1);
    v6 = *(_QWORD *)(a1 + 216) - 32LL;
  }
  *(_QWORD *)(v6 + 8) = a2;
  *(_QWORD *)(v6 + 16) = a3;
  *(_DWORD *)v6 = a5;
  *(_QWORD *)(v6 + 24) = a4;
  *(_QWORD *)(a1 + 216) = v6;
  return a5;
}

