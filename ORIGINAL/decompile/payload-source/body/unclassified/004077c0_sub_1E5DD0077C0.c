// RVA 0x4077c0  size 314 B  kind function
// class -
// symbol sub_1E5DD0077C0  category unclassified
// body is Hex-Rays output, unmodified: 004077c0.c
// RVA 0x4077C0  EA 0x1E5DD0077C0  size 314
// name sub_1E5DD0077C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0077C0(__int64 a1, _BYTE *a2)
{
  if ( a1 >= 100000 )
  {
    if ( a1 >= 10240000 )
    {
      if ( a1 >= 104857600 )
      {
        if ( a1 < 10485760000LL )
        {
          sub_1E5DCFE9AA0(a2, 6, "%4lldM", (unsigned __int64)a1 >> 20);
          return a2;
        }
        if ( a1 >= 0x1900000000LL )
        {
          if ( a1 >= 0x9C400000000LL )
          {
            if ( a1 >= 0x27100000000000LL )
              sub_1E5DCFE9AA0(a2, 6, "%4lldP", (unsigned __int64)a1 >> 50);
            else
              sub_1E5DCFE9AA0(a2, 6, "%4lldT", (unsigned __int64)a1 >> 40);
          }
          else
          {
            sub_1E5DCFE9AA0(a2, 6, "%4lldG", (unsigned __int64)a1 >> 30);
          }
          return a2;
        }
        sub_1E5DCFE9AA0(
          a2,
          6,
          "%2lld.%0lldG",
          (unsigned __int64)a1 >> 30,
          ((unsigned int)a1 & 0x3FFFFFFF) / 0x6666666uLL);
      }
      else
      {
        sub_1E5DCFE9AA0(a2, 6, "%2lld.%0lldM", (unsigned __int64)a1 >> 20, ((unsigned int)a1 & 0xFFFFF) / 0x19999uLL);
      }
      return a2;
    }
    sub_1E5DCFE9AA0(a2, 6, "%4lldk", (unsigned __int64)a1 >> 10);
  }
  else
  {
    sub_1E5DCFE9AA0(a2, 6, "%5lld", a1);
  }
  return a2;
}

