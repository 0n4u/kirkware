// RVA 0x52ff40  size 104 B  kind function
// class -
// symbol sub_1E5DD12FF40  category unclassified
// body is Hex-Rays output, unmodified: 0052ff40.c
// RVA 0x52FF40  EA 0x1E5DD12FF40  size 104
// name sub_1E5DD12FF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FF40(char **a1, __int64 a2, int a3)
{
  __int64 v3; // r10
  char *v4; // r9
  char *v5; // r8

  v3 = 0;
  do
  {
    v4 = *a1;
    if ( (__int64)&(*a1)[-a2] < 1 )
      return 4294967188LL;
    ++v3;
    *a1 = v4 - 1;
    *(v4 - 1) = a3;
    a3 >>= 8;
  }
  while ( a3 > 0 );
  v5 = *a1;
  if ( **a1 >= 0 )
  {
LABEL_7:
    LOBYTE(v4) = 2;
    return sub_1E5DD130030(a1, a2, v3, v4);
  }
  if ( (__int64)&v5[-a2] >= 1 )
  {
    ++v3;
    *a1 = v5 - 1;
    *(v5 - 1) = 0;
    goto LABEL_7;
  }
  return 4294967188LL;
}

