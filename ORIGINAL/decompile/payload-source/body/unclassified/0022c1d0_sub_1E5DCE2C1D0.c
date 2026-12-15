// RVA 0x22c1d0  size 221 B  kind function
// class -
// symbol sub_1E5DCE2C1D0  category unclassified
// body is Hex-Rays output, unmodified: 0022c1d0.c
// RVA 0x22C1D0  EA 0x1E5DCE2C1D0  size 221
// name sub_1E5DCE2C1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE2C1D0(unsigned __int64 *a1, __int64 *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 i; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 3);
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v5 = 8 * ((a2[1] - *a2) >> 3);
    v6 = operator_new(v5);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = v5 + v6;
    v7 = a2[1];
    for ( i = *a2; i != v7; i += 40 )
    {
      sub_1E5DCE287A0(v6, i);
      v6 += 40LL;
    }
    a1[1] = v6;
  }
  return a1;
}

