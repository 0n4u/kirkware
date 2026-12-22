// RVA 0x49f6d0  size 156 B  kind function
// class -
// symbol sub_1E5DD09F6D0  category unclassified
// body is Hex-Rays output, unmodified: 0049f6d0.c
// RVA 0x49F6D0  EA 0x1E5DD09F6D0  size 156
// name sub_1E5DD09F6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD09F6D0(__m128i *a1, __m128i *a2, unsigned __int8 a3)
{
  bool v5; // zf
  __m128i *v6; // r8
  int v7; // edx
  __int32 v8; // eax
  unsigned int i; // eax
  unsigned __int32 v10; // edx

  if ( (unsigned __int64)((char *)a2 - (char *)a1) < 0x20 )
  {
    if ( (unsigned __int64)((char *)a2 - (char *)a1) < 0x10 )
      goto LABEL_7;
  }
  else if ( (dword_1E5DD2F8BDC & 0x20) != 0 )
  {
    return (const __m128i *)sub_1E5DD09EA50(a1->m128i_i32, a2->m128i_i32, a3);
  }
  if ( (dword_1E5DD2F8BDC & 4) != 0 )
    return sub_1E5DD09ECC0(a1, a2, a3);
LABEL_7:
  v5 = a3 == 0;
  v6 = a1;
  if ( v5 )
  {
    for ( i = -1; a1 != a2; i = v10 )
    {
      v10 = a1->m128i_i32[0];
      if ( a1->m128i_i32[0] < i )
        v6 = a1;
      a1 = (__m128i *)((char *)a1 + 4);
      if ( v10 >= i )
        v10 = i;
    }
    return v6;
  }
  v7 = 0x7FFFFFFF;
  if ( a1 == a2 )
    return v6;
  do
  {
    v8 = a1->m128i_i32[0];
    if ( a1->m128i_i32[0] < v7 )
      v6 = a1;
    a1 = (__m128i *)((char *)a1 + 4);
    if ( v8 >= v7 )
      v8 = v7;
    v7 = v8;
  }
  while ( a1 != a2 );
  return v6;
}

