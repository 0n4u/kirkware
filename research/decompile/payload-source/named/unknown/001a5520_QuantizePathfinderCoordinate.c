// RVA 0x1a5520  size 137 B  kind function
// class -
// symbol QuantizePathfinderCoordinate  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001a5520.c
// RVA 0x1A5520  EA 0x1E5DCDA5520  size 137
// name QuantizePathfinderCoordinate
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall QuantizePathfinderCoordinate(float a1)
{
  __int128 v1; // xmm2
  float v2; // xmm5_4
  __int32 v3; // xmm6_4
  __m128i *p_si128; // rax
  float v5; // xmm3_4
  int v6; // xmm4_4
  __m128i si128; // [rsp+0h] [rbp-38h] BYREF
  int v9; // [rsp+10h] [rbp-28h]
  char v10; // [rsp+14h] [rbp-24h] BYREF

  v1 = 0;
  v9 = 1176256512;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FF0);
  if ( a1 < 0.0 )
    v2 = -1.0;
  else
    v2 = 1.0;
  v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
  p_si128 = &si128;
  v5 = 1000000000.0;
  v6 = LODWORD(a1) & v3;
  do
  {
    if ( v5 > COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v6 - *(float *)p_si128->m128i_i32) & v3) )
    {
      LODWORD(v5) = COERCE_UNSIGNED_INT(*(float *)&v6 - *(float *)p_si128->m128i_i32) & v3;
      v1 = p_si128->m128i_u32[0];
    }
    p_si128 = (__m128i *)((char *)p_si128 + 4);
  }
  while ( p_si128 != (__m128i *)&v10 );
  *(float *)&v1 = *(float *)&v1 * v2;
  return (__m128)v1;
}

