// RVA 0x26fcc0  size 89 B  kind function
// class -
// symbol sub_1E5DCE6FCC0  category unclassified
// body is Hex-Rays output, unmodified: 0026fcc0.c
// RVA 0x26FCC0  EA 0x1E5DCE6FCC0  size 89
// name sub_1E5DCE6FCC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6FCC0(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  __int64 result; // rax

  v3 = a1[27] - 24LL;
  if ( v3 < a1[26] )
  {
    sub_1E5DCE6E5A0((__int64)a1);
    v3 = a1[27] - 24LL;
  }
  result = a1[5];
  *(_QWORD *)(v3 + 16) = result;
  *(_DWORD *)v3 = 4;
  *(_QWORD *)(v3 + 8) = a2;
  a1[27] = v3;
  return result;
}

