// RVA 0x4b1ba0  size 95 B  kind function
// class -
// symbol sub_1E5DD0B1BA0  category unclassified
// body is Hex-Rays output, unmodified: 004b1ba0.c
// RVA 0x4B1BA0  EA 0x1E5DD0B1BA0  size 95
// name sub_1E5DD0B1BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1BA0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v4; // ebx

  result = 0;
  v4 = a1;
  if ( (unsigned int)a1 < 0x1A )
    result = (unsigned int)(int)(sub_1E5DD0D7CA0(a1) * 100.0);
  if ( (unsigned int)result < a3 )
    result = a3;
  if ( (unsigned int)result > a2 )
    result = a2;
  if ( v4 >= 0x1A )
    return a2;
  return result;
}

