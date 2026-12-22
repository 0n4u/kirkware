// RVA 0x503f20  size 51 B  kind function
// class -
// symbol sub_1E5DD103F20  category unclassified
// body is Hex-Rays output, unmodified: 00503f20.c
// RVA 0x503F20  EA 0x1E5DD103F20  size 51
// name sub_1E5DD103F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD103F20(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = sub_1E5DD1016B0((void *)a1, 0x120u);
    if ( a1 != -288 )
      return sub_1E5DD1016B0((void *)(a1 + 288), 0x120u);
  }
  return result;
}

