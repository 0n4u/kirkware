// RVA 0x3b5ae0  size 140 B  kind function
// class -
// symbol sub_1E5DCFB5AE0  category unclassified
// body is Hex-Rays output, unmodified: 003b5ae0.c
// RVA 0x3B5AE0  EA 0x1E5DCFB5AE0  size 140
// name sub_1E5DCFB5AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB5AE0(_BYTE **a1, _BYTE *a2)
{
  _BYTE *v2; // rbx
  __int64 result; // rax
  _BYTE *v6; // r8
  _BYTE *v7; // rbx
  _BYTE *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = *a1;
  v2 = v8;
  result = sub_1E5DCFB5740(&v8, a2, 10);
  v6 = v8;
  if ( v8 == v2 )
    return 0;
  if ( v8 < a2 && *v8 == 35 )
  {
    v7 = ++v8;
    result = sub_1E5DCFB5740(&v8, a2, result);
    v6 = v8;
    if ( v8 == v7 )
      return 0;
  }
  *a1 = v6;
  return result;
}

