// RVA 0x52A4A0  EA 0x1E5DD12A4A0  size 237
// name sub_1E5DD12A4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A4A0(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 *v7; // r14
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  __int64 *v11; // r8
  unsigned __int64 v12; // rdx

  v3 = a3 >> 6;
  v4 = a3 & 0x3F;
  v5 = 0;
  v6 = a2;
  v7 = a1;
  if ( a3 >> 6 > a2 || a3 >> 6 == a2 && (a3 & 0x3F) != 0 )
    return sub_1E5DD16B110(a1, 0, 8 * a2);
  if ( v3 )
  {
    v8 = 0;
    v9 = a2 - v3;
    if ( v9 )
    {
      v8 = v9;
      do
      {
        result = a1[v3];
        *a1++ = result;
        --v9;
      }
      while ( v9 );
    }
    if ( v8 < v6 )
      result = sub_1E5DD16B110(&v7[v8], 0, 8 * (v6 - v8));
  }
  if ( v4 && v6 )
  {
    v11 = &v7[v6 - 1];
    do
    {
      v12 = *v11--;
      result = v5 | (v12 >> v4);
      v5 = v12 << (64 - (unsigned __int8)v4);
      v11[1] = result;
      --v6;
    }
    while ( v6 );
  }
  return result;
}

