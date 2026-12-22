// RVA 0x26fed0  size 145 B  kind function
// class -
// symbol sub_1E5DCE6FED0  category unclassified
// body is Hex-Rays output, unmodified: 0026fed0.c
// RVA 0x26FED0  EA 0x1E5DCE6FED0  size 145
// name sub_1E5DCE6FED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6FED0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v9; // rbx
  __int64 result; // rax

  v9 = *(_QWORD *)(a1 + 216) - 184LL;
  if ( v9 < *(_QWORD *)(a1 + 208) )
  {
    sub_1E5DCE6E5A0(a1);
    v9 = *(_QWORD *)(a1 + 216) - 184LL;
  }
  *(_DWORD *)v9 = 14;
  *(_DWORD *)(v9 + 8) = a2;
  *(_QWORD *)(v9 + 16) = a3;
  sub_1E5DCE7AAB0(v9 + 24, a4);
  result = sub_1E5DCE7AAB0(v9 + 104, a5);
  *(_QWORD *)(a1 + 216) = v9;
  return result;
}

