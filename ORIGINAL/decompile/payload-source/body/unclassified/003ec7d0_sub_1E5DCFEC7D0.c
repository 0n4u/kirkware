// RVA 0x3ec7d0  size 23 B  kind function
// class -
// symbol sub_1E5DCFEC7D0  category unclassified
// body is Hex-Rays output, unmodified: 003ec7d0.c
// RVA 0x3EC7D0  EA 0x1E5DCFEC7D0  size 23
// name sub_1E5DCFEC7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCFEC7D0()
{
  void *result; // rax
  __int64 (*v1)(void); // rdx

  result = off_1E5DD2F6FC8;
  v1 = *((__int64 (**)(void))off_1E5DD2F6FC8 + 16);
  if ( v1 )
    return (void *)v1();
  return result;
}

