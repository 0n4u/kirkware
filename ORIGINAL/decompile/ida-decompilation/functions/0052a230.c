// RVA 0x52A230  EA 0x1E5DD12A230  size 209
// name sub_1E5DD12A230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A230(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 *v4; // rbx
  __int64 v8; // rdi
  unsigned __int64 *i; // rdx
  unsigned __int64 v10; // rcx

  v4 = a1;
  if ( a2 < (a4 >> 3) + ((a4 & 7) != 0) )
    return 4294967288LL;
  if ( a2 )
  {
    v8 = a2;
    sub_1E5DD16B110(a1, 0, 8 * a2);
    if ( a4 )
      sub_1E5DD16B4D0((char *)v4 + v8 * 8 - a4, a3, a4);
    for ( i = &v4[v8 - 1]; v4 <= i; --i )
    {
      v10 = *v4;
      *v4++ = _byteswap_uint64(*i);
      *i = _byteswap_uint64(v10);
    }
  }
  return 0;
}

