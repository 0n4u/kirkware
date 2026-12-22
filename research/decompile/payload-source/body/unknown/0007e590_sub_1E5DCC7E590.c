// RVA 0x7e590  size 192 B  kind function
// class -
// symbol sub_1E5DCC7E590  category unknown
// body is Hex-Rays output, unmodified: 0007e590.c
// RVA 0x7E590  EA 0x1E5DCC7E590  size 192
// name sub_1E5DCC7E590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC7E590(unsigned __int64 *a1, __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = a2[1];
  v4 = *a2;
  v5 = (v3 - *a2) >> 5;
  if ( v5 )
  {
    if ( v5 > 0x7FFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = 32 * v5;
    v7 = operator_new(v6);
    *a1 = v7;
    a1[1] = v7;
    for ( a1[2] = v6 + v7; v4 != v3; v4 += 32 )
    {
      sub_1E5DCC0F400(v7, v4);
      v7 += 32LL;
    }
    a1[1] = v7;
  }
  return a1;
}

