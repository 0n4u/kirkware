// RVA 0x1a2230  size 308 B  kind function
// class -
// symbol sub_1E5DCDA2230  category engine-netvar
// body is Hex-Rays output, unmodified: 001a2230.c
// RVA 0x1A2230  EA 0x1E5DCDA2230  size 308
// name sub_1E5DCDA2230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA2230(__int64 a1)
{
  __int64 result; // rax
  float v3; // xmm6_4
  int v4; // ecx
  float v5; // xmm0_4
  __int64 v6; // rax
  float v7; // xmm7_4
  float v8; // xmm8_4
  __int64 v9; // rax
  float v10; // xmm0_4

  if ( !a1 )
    return 8;
  v3 = 0.0;
  if ( !byte_1E5DD76967B || qword_1E5DD76B590 == qword_1E5DD76B598 )
    goto LABEL_11;
  v4 = -1;
  if ( byte_1E5DD76967B )
    v4 = dword_1E5DD76A2F8;
  if ( v4 < 0
    || v4 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5))
    || (v5 = *(float *)(416LL * v4 + qword_1E5DD76B590 + 324), v5 <= 0.0) )
  {
LABEL_11:
    v6 = LookupNetvarOffset(a1, (__int64)"m_vecMins");
    if ( v6 )
    {
      LODWORD(v7) = *(_QWORD *)(v6 + a1);
      v8 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v6 + a1), (__m128)*(unsigned __int64 *)(v6 + a1), 85).m128_f32[0];
    }
    else
    {
      v7 = 0.0;
      v8 = 0.0;
    }
    v9 = LookupNetvarOffset(a1, (__int64)"m_vecMaxs");
    if ( v9 )
    {
      LODWORD(v3) = *(_QWORD *)(v9 + a1);
      v10 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v9 + a1), (__m128)*(unsigned __int64 *)(v9 + a1), 85).m128_f32[0];
    }
    else
    {
      v10 = 0.0;
    }
    result = (unsigned int)(int)fmaxf(v3 - v7, v10 - v8);
  }
  else
  {
    result = (unsigned int)(int)v5;
  }
  if ( (int)result < 8 )
    return 8;
  return result;
}

