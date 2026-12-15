// RVA 0x52a310  size 157 B  kind function
// class -
// symbol sub_1E5DD12A310  category unclassified
// body is Hex-Rays output, unmodified: 0052a310.c
// RVA 0x52A310  EA 0x1E5DD12A310  size 157
// name sub_1E5DD12A310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A310(char *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  __int64 v9; // rdx
  char *v10; // r8
  char v11; // cl

  v4 = 0;
  if ( a2 < (a4 >> 3) + ((a4 & 7) != 0) )
    return 4294967288LL;
  if ( a1 )
  {
    memset(a1, 0, 8 * a2);
    if ( a4 )
    {
      do
      {
        v9 = *(unsigned __int8 *)(v4 + a3);
        v10 = &a1[8 * (v4 >> 3)];
        v11 = 8 * (v4++ & 7);
        *(_QWORD *)v10 |= v9 << v11;
      }
      while ( v4 < a4 );
    }
  }
  return 0;
}

