// RVA 0x52A3B0  EA 0x1E5DD12A3B0  size 240
// name sub_1E5DD12A3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A3B0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rbp
  unsigned __int64 v8; // r8
  __int64 *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rdx

  v3 = a3 >> 6;
  v4 = a3 & 0x3F;
  v5 = 0;
  if ( a3 >> 6 )
  {
    v8 = a2;
    if ( a2 > v3 )
    {
      v9 = (__int64 *)(a1 + 8 * (a2 - 1));
      v10 = a2 - v3;
      do
      {
        result = v9[-v3];
        --v8;
        *v9-- = result;
        --v10;
      }
      while ( v10 );
    }
    if ( v8 )
      result = sub_1E5DD16B110(a1, 0, 8 * v8);
  }
  if ( v4 && v3 < a2 )
  {
    do
    {
      result = *(_QWORD *)(a1 + 8 * v3) >> (64 - (unsigned __int8)v4);
      v12 = v5 | (*(_QWORD *)(a1 + 8 * v3) << v4);
      v5 = result;
      *(_QWORD *)(a1 + 8 * v3++) = v12;
    }
    while ( v3 < a2 );
  }
  return result;
}

