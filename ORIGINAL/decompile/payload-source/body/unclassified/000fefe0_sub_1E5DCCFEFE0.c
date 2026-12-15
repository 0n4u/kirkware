// RVA 0xfefe0  size 127 B  kind function
// class -
// symbol sub_1E5DCCFEFE0  category unclassified
// body is Hex-Rays output, unmodified: 000fefe0.c
// RVA 0xFEFE0  EA 0x1E5DCCFEFE0  size 127
// name sub_1E5DCCFEFE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFEFE0(__int64 a1, _QWORD *a2, _DWORD *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCD0A300(a1, v4, (_DWORD)a2, (_DWORD)a3, a4);
  sub_1E5DCCFCAE0(v4, a4);
  *(_DWORD *)(v4 + 312) = *a3;
  *(_QWORD *)(v4 + 320) = *a2;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 328;
  return result;
}

