// RVA 0x39f5c0  size 130 B  kind function
// class -
// symbol sub_1E5DCF9F5C0  category unclassified
// body is Hex-Rays output, unmodified: 0039f5c0.c
// RVA 0x39F5C0  EA 0x1E5DCF9F5C0  size 130
// name sub_1E5DCF9F5C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F5C0(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  int v4; // eax
  int v6; // eax

  v1 = a1[4];
  v3 = a1[7];
  if ( a1[5] < (unsigned __int64)(v1 + 16) )
    return 161;
  v4 = sub_1E5DCFA1B80(a1, v1);
  if ( v4 < 0 )
    return 3;
  *(_DWORD *)(v3 + 120) = v4;
  v6 = sub_1E5DCFA1B80(a1, v1 + 8);
  if ( v6 < 0 )
    return 3;
  *(_DWORD *)(v3 + 116) = v6;
  return 0;
}

