// RVA 0x7cb20  size 779 B  kind function
// class -
// symbol sub_1E5DCC7CB20  category crt-stl
// body is Hex-Rays output, unmodified: 0007cb20.c
// RVA 0x7CB20  EA 0x1E5DCC7CB20  size 779
// name sub_1E5DCC7CB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7CB20(const __m128i *a1, _QWORD *a2)
{
  unsigned int v3; // ebp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  const __m128i *v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  const __m128i *v9; // r8
  __int16 *v10; // rdi
  unsigned __int64 i; // rcx
  unsigned __int8 v12; // si
  unsigned __int32 v13; // r15d
  const __m128i *v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int32 v16; // ebx
  unsigned __int64 v17; // r8
  const __m128i *v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  const __m128i *v21; // r9
  __int16 *v22; // rdi
  unsigned __int64 j; // rcx
  __int64 v24; // rdx
  const __m128i *v25; // rdi
  __int64 v26; // rbx
  unsigned __int64 v27; // rdi
  __m128i *v28; // rcx
  unsigned __int64 v29; // rdi
  const __m128i *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // rdi
  __int64 v36; // rdx
  const __m128i *v37; // rcx
  unsigned __int64 v38; // rdi
  __int64 v39; // [rsp+68h] [rbp+10h] BYREF

  if ( a2[2] )
  {
    v3 = 0;
    if ( a2[3] > 7u )
      a2 = (_QWORD *)*a2;
    LODWORD(v4) = sub_1E5DD0A1458(&v39, a2, 128, 0x2000000);
    if ( (_DWORD)v4 )
    {
LABEL_52:
      sub_1E5DD0A0CF0(v39);
      return (unsigned int)v4;
    }
    v5 = a1[1].m128i_u64[0];
    if ( v5 < 0x104 )
    {
      v7 = 260 - v5;
      v8 = a1[1].m128i_u64[1];
      if ( 260 - v5 > v8 - v5 )
      {
        sub_1E5DCC88990((_DWORD)a1, v7, (unsigned __int8)v39, 260 - v5, 0);
      }
      else
      {
        a1[1].m128i_i64[0] = 260;
        v9 = a1;
        if ( v8 > 7 )
          v9 = (const __m128i *)a1->m128i_i64[0];
        v10 = &v9->m128i_i16[v5];
        if ( v7 )
        {
          for ( i = 260 - v5; i; --i )
            *v10++ = 0;
        }
        v9[32].m128i_i16[4] = 0;
      }
    }
    else
    {
      a1[1].m128i_i64[0] = 260;
      v6 = a1;
      if ( a1[1].m128i_i64[1] > 7uLL )
        v6 = (const __m128i *)a1->m128i_i64[0];
      v6[32].m128i_i16[4] = 0;
    }
    v12 = v39;
    do
    {
      while ( 1 )
      {
        v13 = a1[1].m128i_u32[0];
        v14 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v14 = (const __m128i *)a1->m128i_i64[0];
        v15 = sub_1E5DD0A10C4(v39, v14, v13, v3);
        v16 = v15;
        v4 = HIDWORD(v15);
        if ( (_DWORD)v15 )
          break;
        if ( __PAIR64__(HIDWORD(v15), 0) != (v3 | 0x300000000LL) )
        {
          a1[1].m128i_i64[0] = 0;
          if ( a1[1].m128i_i64[1] > 7uLL )
            a1 = (const __m128i *)a1->m128i_i64[0];
          a1->m128i_i16[0] = 0;
          goto LABEL_52;
        }
        v3 = 2;
      }
      v17 = a1[1].m128i_u64[0];
      if ( (unsigned int)v15 > v17 )
      {
        v19 = (unsigned int)v15 - v17;
        v20 = a1[1].m128i_u64[1];
        if ( v19 > v20 - v17 )
        {
          sub_1E5DCC88990((_DWORD)a1, v19, v12, v15 - v17, 0);
        }
        else
        {
          a1[1].m128i_i64[0] = (unsigned int)v15;
          v21 = a1;
          if ( v20 > 7 )
            v21 = (const __m128i *)a1->m128i_i64[0];
          v22 = &v21->m128i_i16[v17];
          if ( v19 )
          {
            for ( j = (unsigned int)v15 - v17; j; --j )
              *v22++ = 0;
          }
          v21->m128i_i16[(unsigned int)v15] = 0;
        }
      }
      else
      {
        a1[1].m128i_i64[0] = (unsigned int)v15;
        v18 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v18 = (const __m128i *)a1->m128i_i64[0];
        v18->m128i_i16[v16] = 0;
      }
    }
    while ( v16 >= v13 );
    sub_1E5DD0A0CF0(v39);
    if ( v3 )
    {
      sub_1E5DCC87860(a1, v24, L"\\\\?\\GLOBALROOT", 14);
    }
    else
    {
      v25 = a1;
      if ( a1[1].m128i_i64[1] > 7uLL )
        v25 = (const __m128i *)a1->m128i_i64[0];
      if ( a1[1].m128i_i64[0] < 6uLL
        || (v26 = 4, (unsigned int)sub_1E5DCC79F90(v25, (const __m128i *)L"\\\\?\\", 4u))
        || (v25->m128i_i32[2] & 0xFFFFFFDF) - 3801153 >= 0x1A )
      {
        v31 = a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v31 = (const __m128i *)a1->m128i_i64[0];
        if ( a1[1].m128i_i64[0] >= 8uLL && !(unsigned int)sub_1E5DCC79F90(v31, (const __m128i *)L"\\\\?\\UNC\\", 8u) )
        {
          v35 = a1[1].m128i_u64[0];
          if ( v35 < 2 )
            sub_1E5DCC20E30(v33, v32, v34);
          v36 = 6;
          if ( v35 - 2 < 6 )
            v36 = v35 - 2;
          v37 = a1;
          if ( a1[1].m128i_i64[1] > 7uLL )
            v37 = (const __m128i *)a1->m128i_i64[0];
          v38 = v35 - v36;
          memmove((char *)v37->m128i_i64 + 4, (char *)v37->m128i_i64 + 2 * v36 + 4, 2 * v38 - 2);
          a1[1].m128i_i64[0] = v38;
        }
      }
      else
      {
        v27 = a1[1].m128i_u64[0];
        if ( v27 < 4 )
          v26 = a1[1].m128i_i64[0];
        v28 = (__m128i *)a1;
        if ( a1[1].m128i_i64[1] > 7uLL )
          v28 = (__m128i *)a1->m128i_i64[0];
        v29 = v27 - v26;
        memmove(v28, (char *)v28 + 2 * v26, 2 * v29 + 2);
        a1[1].m128i_i64[0] = v29;
      }
    }
  }
  return 0;
}

