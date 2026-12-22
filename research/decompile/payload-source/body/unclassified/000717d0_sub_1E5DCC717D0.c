// RVA 0x717d0  size 304 B  kind function
// class -
// symbol sub_1E5DCC717D0  category unclassified
// body is Hex-Rays output, unmodified: 000717d0.c
// RVA 0x717D0  EA 0x1E5DCC717D0  size 304
// name sub_1E5DCC717D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC717D0(__int64 a1)
{
  unsigned int i; // [rsp+20h] [rbp-38h]
  unsigned int v3; // [rsp+28h] [rbp-30h]
  char *v4; // [rsp+30h] [rbp-28h]

  v4 = (char *)sub_1E5DD0CB000(19);
  if ( !v4 )
    return nullptr;
  if ( a1 )
  {
    if ( a1 >> 32 )
      v3 = 2 * ((unsigned int)sub_1E5DCC717B0(HIDWORD(a1)) >> 3) + 2;
    else
      v3 = 0;
    *v4 = 48;
    v4[1] = 120;
    for ( i = v3 + 9; i >= 2; --i )
    {
      v4[i] = a0123456789abcd_0[a1 & 0xF];
      a1 >>= 4;
    }
    v4[v3 + 10] = 0;
    return v4;
  }
  else
  {
    strcpy(v4, "NULL");
    return v4;
  }
}

