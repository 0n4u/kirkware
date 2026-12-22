// RVA 0x3db700  size 610 B  kind function
// class -
// symbol sub_1E5DCFDB700  category unclassified
// body is Hex-Rays output, unmodified: 003db700.c
// RVA 0x3DB700  EA 0x1E5DCFDB700  size 610
// name sub_1E5DCFDB700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDB700(__int64 a1, __int128 *a2, unsigned int a3, __int64 *a4)
{
  __int128 v7; // xmm2
  __m128i v8; // xmm1
  __int64 v9; // rbp
  __int64 v10; // r11
  int v11; // r8d
  int v12; // eax
  int v13; // r8d
  int v14; // edx
  int v15; // edx
  int v16; // eax
  int v17; // edx
  int v18; // edx
  __int64 v19; // rbx
  __int64 result; // rax
  __int64 v21; // rax
  unsigned int v22; // edx
  unsigned int v23; // ebx
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  __int128 v25; // [rsp+28h] [rbp-60h] BYREF
  __m128i v26; // [rsp+38h] [rbp-50h] BYREF
  __int64 v27; // [rsp+58h] [rbp-30h]

  if ( !a1 || !a4 )
    return 6;
  v7 = *a2;
  v8 = (__m128i)a2[1];
  v9 = *((_QWORD *)a2 + 3);
  v10 = *(_QWORD *)a2;
  v11 = 3 * *((_DWORD *)a2 + 2);
  v25 = v7;
  v12 = 2 * v7 - v11;
  v13 = v11 - 2 * v7 - v9;
  v26 = v8;
  v14 = v12 + v9;
  if ( v12 + (int)v9 < 0 )
    v14 = v13;
  if ( v14 < 16 )
  {
    v15 = v8.m128i_i32[3] + 2 * DWORD1(v7) - 3 * HIDWORD(v7);
    if ( v15 < 0 )
      v15 = 3 * HIDWORD(v7) - v8.m128i_i32[3] - 2 * DWORD1(v7);
    if ( v15 < 16 )
    {
      v16 = _mm_cvtsi128_si32(v8);
      v17 = v10 + 2 * v9 - 3 * v16;
      if ( v17 < 0 )
        v17 = 3 * v16 - 2 * v9 - v10;
      if ( v17 < 16 )
      {
        v18 = DWORD1(v7) + 2 * v8.m128i_i32[3] - 3 * v8.m128i_i32[1];
        if ( v18 < 0 )
          v18 = 3 * v8.m128i_i32[1] - 2 * v8.m128i_i32[3] - DWORD1(v7);
        if ( v18 < 16 )
        {
          sub_1E5DCFDB440(&v25);
          goto LABEL_17;
        }
      }
    }
  }
  sub_1E5DCFDB440(&v25);
  if ( a3 <= 2 )
  {
LABEL_17:
    LODWORD(v24) = 0;
    v19 = sub_1E5DCF7CD20(a1, 48, (int *)&v24);
    result = (unsigned int)v24;
    if ( (_DWORD)v24 )
    {
      v19 = v24;
    }
    else
    {
      *(_OWORD *)v19 = xmmword_1E5DD1AD888;
      *(_OWORD *)(v19 + 16) = xmmword_1E5DD1AD898;
      *(_OWORD *)(v19 + 32) = xmmword_1E5DD1AD8A8;
      result = (unsigned int)v24;
    }
    if ( !(_DWORD)result )
    {
      LODWORD(v24) = 0;
      v21 = sub_1E5DCF7CD20(a1, 48, (int *)&v24);
      v22 = v24;
      if ( (_DWORD)v24 )
      {
        v21 = v24;
      }
      else
      {
        *(_OWORD *)v21 = xmmword_1E5DD1AD888;
        *(_OWORD *)(v21 + 16) = xmmword_1E5DD1AD898;
        *(_OWORD *)(v21 + 32) = xmmword_1E5DD1AD8A8;
        v22 = v24;
      }
      if ( !v22 )
      {
        *(_QWORD *)v19 = v25;
        *(_QWORD *)(v19 + 8) = v26.m128i_i64[1];
        *(_DWORD *)(v19 + 32) = 1;
        *(_QWORD *)v21 = v26.m128i_i64[1];
        *(_QWORD *)(v21 + 8) = v27;
        *(_DWORD *)(v21 + 32) = 1;
        *(_QWORD *)(v19 + 40) = v21;
        *(_QWORD *)(v21 + 40) = *a4;
        *a4 = v19;
      }
      return v22;
    }
    return result;
  }
  v23 = a3 >> 1;
  result = sub_1E5DCFDB700(a1, &v25, v23, a4);
  if ( !(_DWORD)result )
    return sub_1E5DCFDB700(a1, &v26.m128i_u64[1], v23, a4);
  return result;
}

