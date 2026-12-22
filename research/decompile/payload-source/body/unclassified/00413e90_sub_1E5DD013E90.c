// RVA 0x413e90  size 100 B  kind function
// class -
// symbol sub_1E5DD013E90  category unclassified
// body is Hex-Rays output, unmodified: 00413e90.c
// RVA 0x413E90  EA 0x1E5DD013E90  size 100
// name sub_1E5DD013E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD013E90(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  __int64 result; // rax
  unsigned int v6; // edi

  v2 = a1[424];
  v4 = a1[3];
  if ( v2 )
  {
    *(_QWORD *)(v4 + 72) = v2;
    a1[424] = 0;
  }
  result = sub_1E5DCFF36F0((__int64)a1, a2);
  v6 = result;
  if ( (_DWORD)result )
  {
    sub_1E5DCFF9AB0((__int64)a1);
    sub_1E5DD000280(a1, v4, 1u);
    return v6;
  }
  return result;
}

