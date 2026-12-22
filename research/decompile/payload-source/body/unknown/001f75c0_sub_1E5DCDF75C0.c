// RVA 0x1f75c0  size 144 B  kind function
// class -
// symbol sub_1E5DCDF75C0  category unknown
// body is Hex-Rays output, unmodified: 001f75c0.c
// RVA 0x1F75C0  EA 0x1E5DCDF75C0  size 144
// name sub_1E5DCDF75C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF75C0(__int64 a1, float a2)
{
  int v2; // eax
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = (int)(float)(a2 + 0.99999899);
  if ( (unsigned int)v2 <= 0x3F )
    return *(unsigned __int8 *)(v2 + *(_QWORD *)(a1 + 56) + 452LL);
  sub_1E5DD166180();
  result = (unsigned int)(2 * (((int)sub_1E5DD0D37F0(v5, v4) + 1) / 2));
  if ( (int)result < 4 )
    return 4;
  if ( (int)result > 512 )
    return 512;
  return result;
}

