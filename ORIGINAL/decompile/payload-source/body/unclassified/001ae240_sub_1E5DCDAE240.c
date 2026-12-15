// RVA 0x1ae240  size 62 B  kind function
// class -
// symbol sub_1E5DCDAE240  category unclassified
// body is Hex-Rays output, unmodified: 001ae240.c
// RVA 0x1AE240  EA 0x1E5DCDAE240  size 62
// name sub_1E5DCDAE240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int **__fastcall sub_1E5DCDAE240(__int64 a1, __int64 a2, char *a3)
{
  unsigned int *v3; // rax
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(unsigned int **)a1;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 24) = 0;
  v5 = (unsigned __int64)v3;
  return sub_1E5DCC4F070((unsigned int **)a1, &v6, &v5, a2, a3);
}

