// RVA 0x52ca90  size 167 B  kind function
// class -
// symbol sub_1E5DD12CA90  category unclassified
// body is Hex-Rays output, unmodified: 0052ca90.c
// RVA 0x52CA90  EA 0x1E5DD12CA90  size 167
// name sub_1E5DD12CA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12CA90(__int64 *a1, int a2, __int64 a3, unsigned int a4)
{
  char **v7; // rax
  __int64 v8; // rsi
  __int64 result; // rax

  if ( ((a4 - 128) & 0xFFFFFF3F) != 0 )
    return 4294967276LL;
  if ( a4 == 320 )
    return 4294967276LL;
  v7 = sub_1E5DD12B6A0(a2, a4, 1);
  v8 = (__int64)v7;
  if ( !v7 || ((_DWORD)v7[1] & 0x1F) != 0x10 )
    return 4294967276LL;
  sub_1E5DD12B610(a1);
  result = sub_1E5DD12B8D0(a1, v8);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD12B820(a1, a3, a4, 1u);
    if ( !(_DWORD)result )
      return sub_1E5DD12BE60((__int64)a1);
  }
  return result;
}

