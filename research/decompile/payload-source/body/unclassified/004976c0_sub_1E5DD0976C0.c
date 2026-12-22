// RVA 0x4976c0  size 37 B  kind function
// class -
// symbol sub_1E5DD0976C0  category unclassified
// body is Hex-Rays output, unmodified: 004976c0.c
// RVA 0x4976C0  EA 0x1E5DD0976C0  size 37
// name sub_1E5DD0976C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0976C0(unsigned int *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = sub_1E5DD095F00(a1);
  result = v1 + 65704;
  if ( v1 == -1 )
    return -1;
  return result;
}

