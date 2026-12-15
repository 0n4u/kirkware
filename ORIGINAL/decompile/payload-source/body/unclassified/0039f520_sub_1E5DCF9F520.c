// RVA 0x39f520  size 159 B  kind function
// class -
// symbol sub_1E5DCF9F520  category unclassified
// body is Hex-Rays output, unmodified: 0039f520.c
// RVA 0x39F520  EA 0x1E5DCF9F520  size 159
// name sub_1E5DCF9F520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F520(_QWORD *a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rsi
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax

  v1 = a1[4];
  v3 = (_DWORD *)a1[7];
  if ( a1[5] < (unsigned __int64)(v1 + 32) )
    return 161;
  v4 = sub_1E5DCFA1A20(a1, a1[4]);
  v3[21] = sub_1E5DCF79A50(v4);
  v5 = sub_1E5DCFA1A20(a1, v1 + 8);
  v3[22] = sub_1E5DCF79A50(v5);
  v6 = sub_1E5DCFA1A20(a1, v1 + 16);
  v3[23] = sub_1E5DCF79A50(v6);
  v7 = sub_1E5DCFA1A20(a1, v1 + 24);
  v3[24] = sub_1E5DCF79A50(v7);
  return 0;
}

