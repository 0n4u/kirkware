// RVA 0x58951c  size 35 B  kind function
// class -
// symbol sub_1E5DD18951C  category unclassified
// body is Hex-Rays output, unmodified: 0058951c.c
// RVA 0x58951C  EA 0x1E5DD18951C  size 35
// name sub_1E5DD18951C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18951C()
{
  __int64 result; // rax

  result = sub_1E5DD0BE3E4();
  if ( *(int *)(result + 48) > 0 )
  {
    result = sub_1E5DD0BE3E4();
    --*(_DWORD *)(result + 48);
  }
  return result;
}

