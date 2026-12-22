// RVA 0x26e550  size 78 B  kind function
// class -
// symbol sub_1E5DCE6E550  category unclassified
// body is Hex-Rays output, unmodified: 0026e550.c
// RVA 0x26E550  EA 0x1E5DCE6E550  size 78
// name sub_1E5DCE6E550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6E550(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)(a1[27] - 8LL);
  if ( (unsigned __int64)v2 < a1[26] )
  {
    sub_1E5DCE6E5A0(a1);
    v2 = (_DWORD *)(a1[27] - 8LL);
  }
  *v2 = 17;
  a1[27] = v2;
  a1[11] = *(_QWORD *)(a1[11] + 8LL);
  return 1;
}

