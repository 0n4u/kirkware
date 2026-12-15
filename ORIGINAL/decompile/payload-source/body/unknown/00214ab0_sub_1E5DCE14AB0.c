// RVA 0x214ab0  size 61 B  kind function
// class -
// symbol sub_1E5DCE14AB0  category unknown
// body is Hex-Rays output, unmodified: 00214ab0.c
// RVA 0x214AB0  EA 0x1E5DCE14AB0  size 61
// name sub_1E5DCE14AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCE14AB0(__int64 a1, int a2, int a3)
{
  _DWORD *result; // rax

  result = (_DWORD *)sub_1E5DCE14660(a1 + 32, 0);
  if ( result )
  {
    *result = a2;
    result[1] = 0;
    result[2] = a3;
    result[3] = -1;
  }
  return result;
}

