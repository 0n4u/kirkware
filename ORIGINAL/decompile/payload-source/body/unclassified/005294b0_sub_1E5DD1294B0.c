// RVA 0x5294b0  size 225 B  kind function
// class -
// symbol sub_1E5DD1294B0  category unclassified
// body is Hex-Rays output, unmodified: 005294b0.c
// RVA 0x5294B0  EA 0x1E5DD1294B0  size 225
// name sub_1E5DD1294B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1294B0(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 (__fastcall *a4)(__int64, char *, unsigned __int64),
        __int64 a5)
{
  unsigned __int64 v8; // rdi
  unsigned __int64 *v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 *v12; // r15
  unsigned int v13; // r8d
  unsigned __int64 *i; // rdx
  unsigned __int64 v15; // rcx

  v8 = (a3 >> 3) + ((a3 & 7) != 0);
  v9 = a1;
  v10 = 8 * v8 - a3;
  if ( a2 < v8 )
    return 4294967292LL;
  memset(a1, 0, 8 * v8 - a3);
  v12 = &v9[v8];
  memset(v12, 0, 8 * (a2 - v8));
  v13 = a4(a5, (char *)v9 + v10, a3);
  if ( !v13 )
  {
    if ( v8 )
    {
      for ( i = v12 - 1; v9 <= i; --i )
      {
        v15 = *v9;
        *v9++ = _byteswap_uint64(*i);
        *i = _byteswap_uint64(v15);
      }
    }
  }
  return v13;
}

