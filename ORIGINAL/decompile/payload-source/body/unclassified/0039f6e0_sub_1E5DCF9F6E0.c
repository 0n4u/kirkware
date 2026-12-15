// RVA 0x39f6e0  size 125 B  kind function
// class -
// symbol sub_1E5DCF9F6E0  category unclassified
// body is Hex-Rays output, unmodified: 0039f6e0.c
// RVA 0x39F6E0  EA 0x1E5DCF9F6E0  size 125
// name sub_1E5DCF9F6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F6E0(_QWORD *a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rsi

  v1 = a1[4];
  v3 = (_DWORD *)a1[7];
  if ( a1[5] < (unsigned __int64)(v1 + 24) )
    return 161;
  v3[33] = sub_1E5DCFA1B80(a1, a1[4]);
  v3[34] = sub_1E5DCFA1B80(a1, v1 + 8);
  v3[35] = sub_1E5DCFA1B80(a1, v1 + 16);
  return 0;
}

