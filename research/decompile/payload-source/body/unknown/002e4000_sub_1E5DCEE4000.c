// RVA 0x2e4000  size 169 B  kind function
// class -
// symbol sub_1E5DCEE4000  category unknown
// body is Hex-Rays output, unmodified: 002e4000.c
// RVA 0x2E4000  EA 0x1E5DCEE4000  size 169
// name sub_1E5DCEE4000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEE4000(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9

  v4 = *a1;
  result = 0xEEEEEEEEEEEEEEEFuLL * ((a1[2] - v4) >> 3);
  if ( a2 > result )
  {
    if ( a2 > 0x222222222222222LL )
      sub_1E5DCC21F50();
    v6 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[1] - v4) >> 3);
    v7 = operator_new(120 * a2);
    v8 = v7;
    if ( *a1 != a1[1] )
    {
      do
      {
        sub_1E5DCEEF4A0(v8);
        v8 = v9 + 120;
      }
      while ( v10 + 120 != v11 );
    }
    return sub_1E5DCEEF100(a1, v7, v6, a2);
  }
  return result;
}

