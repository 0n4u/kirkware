// RVA 0x1025b0  size 225 B  kind function
// class -
// symbol sub_1E5DCD025B0  category unclassified
// body is Hex-Rays output, unmodified: 001025b0.c
// RVA 0x1025B0  EA 0x1E5DCD025B0  size 225
// name sub_1E5DCD025B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCD025B0(unsigned __int64 *a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 i; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = (a2[1] - *a2) >> 6;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v5 = v4 << 6;
    v6 = operator_new(v5);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = v5 + v6;
    v7 = a2[1];
    for ( i = *a2; i != v7; i += 64 )
    {
      sub_1E5DCC0F400(v6, i);
      sub_1E5DCC0F400(v6 + 32, i + 32);
      v6 += 64LL;
    }
    a1[1] = v6;
  }
  return a1;
}

