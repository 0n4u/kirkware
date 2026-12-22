// RVA 0xf3e80  size 126 B  kind function
// class -
// symbol sub_1E5DCCF3E80  category unclassified
// body is Hex-Rays output, unmodified: 000f3e80.c
// RVA 0xF3E80  EA 0x1E5DCCF3E80  size 126
// name sub_1E5DCCF3E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF3E80(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rax
  __int64 v3; // rax

  result = *(unsigned __int8 *)(a1 + 184);
  if ( *(_BYTE *)(a1 + 184) )
  {
    v2 = sub_1E5DCC0EAB0(a1 + 176);
    sub_1E5DCD01830(v2);
    v3 = sub_1E5DCC0EAB0(a1 + 176);
    sub_1E5DCD01820(v3);
    sub_1E5DCD01740(a1 + 176, 0);
    *(_BYTE *)(a1 + 184) = 0;
    return a1;
  }
  return result;
}

