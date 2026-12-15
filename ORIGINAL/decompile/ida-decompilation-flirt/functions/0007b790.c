// RVA 0x7B790  EA 0x1E5DCC7B790  size 360
// name sub_1E5DCC7B790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC7B790(__m128i *a1, __int64 a2, __m128i *a3)
{
  __m128i *v3; // rdi
  __int64 v5; // r9

  v3 = a3;
  v5 = a3[1].m128i_i64[0];
  if ( a3[1].m128i_i64[1] > 7uLL )
    a3 = (__m128i *)a3->m128i_i64[0];
  if ( !v5
    || 2 * v5 >= 4 && (a3->m128i_i32[0] & 0xFFFFFFDF) - 3801153 < 0x1A
    || a3->m128i_i16[0] == 92
    || a3->m128i_i16[0] == 47 )
  {
    sub_1E5DCC7B910(a1, a2, a3);
    sub_1E5DCC7A660(a1, v3);
  }
  else
  {
    *a1 = 0;
    a1[1].m128i_i64[0] = 0;
    a1[1].m128i_i64[1] = 7;
    a1->m128i_i16[0] = 0;
    sub_1E5DCC84910(a1);
  }
  return a1;
}

