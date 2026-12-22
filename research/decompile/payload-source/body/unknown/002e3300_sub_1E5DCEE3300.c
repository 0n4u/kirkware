// RVA 0x2e3300  size 227 B  kind function
// class -
// symbol sub_1E5DCEE3300  category unknown
// body is Hex-Rays output, unmodified: 002e3300.c
// RVA 0x2E3300  EA 0x1E5DCEE3300  size 227
// name sub_1E5DCEE3300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCEE3300(unsigned __int64 *a1, __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v3 = a2[1];
  v4 = *a2;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((v3 - *a2) >> 3);
  if ( v5 )
  {
    if ( v5 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v6 = 8 * ((a2[1] - *a2) >> 3);
    v7 = operator_new(v6);
    *a1 = v7;
    a1[1] = v7;
    for ( a1[2] = v6 + v7; v4 != v3; v4 += 40 )
    {
      sub_1E5DCC0F400(v7, v4);
      *(_DWORD *)(v7 + 32) = *(_DWORD *)(v4 + 32);
      v7 += 40LL;
    }
    a1[1] = v7;
  }
  return a1;
}

