// RVA 0xce2a0  size 230 B  kind function
// class -
// symbol sub_1E5DCCCE2A0  category unclassified
// body is Hex-Rays output, unmodified: 000ce2a0.c
// RVA 0xCE2A0  EA 0x1E5DCCCE2A0  size 230
// name sub_1E5DCCCE2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCCE2A0(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // r12
  __int64 v10; // rbx
  __int64 i; // rdi

  v4 = *a1;
  result = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - v4) >> 4);
  if ( a2 > result )
  {
    if ( a2 > 0xF0F0F0F0F0F0F0LL )
      sub_1E5DCC21F50();
    v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - v4) >> 4);
    v7 = operator_new(272 * a2);
    v8 = a1[1];
    v9 = v7;
    v10 = *a1;
    for ( i = v7; v10 != v8; v10 += 272 )
    {
      sub_1E5DCCA2320(i, v10);
      i += 272;
    }
    return sub_1E5DCCD4470(a1, v9, v6, a2);
  }
  return result;
}

