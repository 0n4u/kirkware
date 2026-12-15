// RVA 0x2EA270  EA 0x1E5DCEEA270  size 554
// name sub_1E5DCEEA270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCEEA270(__m128i *a1, __m128i *a2, __int64 a3, __int64 a4)
{
  __m128i *v4; // r8
  __m128i *i; // r15
  __m128i v7; // xmm2
  __m128i *v8; // rsi
  __int64 v9; // rbp
  __m128i v10; // xmm1
  __int64 *v11; // rdx
  bool v12; // cc
  unsigned __int64 v13; // rbx
  __m128i *v14; // rcx
  unsigned __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r9
  __int64 *j; // rbx
  unsigned __int64 v19; // rdi
  _QWORD *v20; // rdx
  __m128i *v21; // rcx
  unsigned __int64 v22; // r8
  int v23; // eax
  void *v24; // rcx
  __int64 *v26; // rdi
  __m128i v27; // [rsp+30h] [rbp-68h] BYREF
  __m128i v28; // [rsp+40h] [rbp-58h]
  __int64 v29; // [rsp+50h] [rbp-48h]
  unsigned __int64 v30; // [rsp+A0h] [rbp+8h]

  v4 = a2;
  if ( a1 != a2 )
  {
    for ( i = (__m128i *)((char *)a1 + 40); i != a2; i = (__m128i *)((char *)i + 40) )
    {
      v7 = *i;
      v8 = i + 2;
      v9 = (__int64)i;
      v10 = i[1];
      v11 = (__int64 *)a1;
      v27 = *i;
      v28 = v10;
      i->m128i_i8[0] = 0;
      i[1].m128i_i64[0] = 0;
      i[1].m128i_i64[1] = 15;
      v12 = a1[1].m128i_i64[1] <= 0xFuLL;
      v13 = a1[1].m128i_u64[0];
      v29 = i[2].m128i_i64[0];
      if ( !v12 )
        v11 = (__int64 *)a1->m128i_i64[0];
      v14 = &v27;
      v15 = v10.m128i_i64[0];
      v30 = _mm_srli_si128(v10, 8).m128i_u64[0];
      if ( v30 > 0xF )
        v14 = (__m128i *)v7.m128i_i64[0];
      if ( v13 < v10.m128i_i64[0] )
        v15 = v13;
      v16 = sub_1E5DD16BBF0(v14, v11, v15, a4);
      if ( v16 )
      {
        if ( v16 >= 0 )
          goto LABEL_11;
      }
      else if ( v10.m128i_i64[0] >= v13 )
      {
LABEL_11:
        for ( j = (__int64 *)i; ; v9 = (__int64)j )
        {
          v19 = *(j - 3);
          j -= 5;
          v20 = j;
          if ( (unsigned __int64)j[3] > 0xF )
            v20 = (_QWORD *)*j;
          v21 = &v27;
          v22 = v10.m128i_i64[0];
          if ( v30 > 0xF )
            v21 = (__m128i *)v7.m128i_i64[0];
          if ( v19 < v10.m128i_i64[0] )
            v22 = v19;
          v23 = sub_1E5DD16BBF0(v21, v20, v22, v17);
          if ( v23 )
          {
            if ( v23 >= 0 )
              goto LABEL_20;
          }
          else if ( v10.m128i_i64[0] >= v19 )
          {
LABEL_20:
            sub_1E5DCC1EB30(v9, (__int64)&v27);
            *(_QWORD *)(v9 + 32) = v29;
            goto LABEL_21;
          }
          sub_1E5DCC1EB30(v9, (__int64)j);
          *(_QWORD *)(v9 + 32) = j[4];
        }
      }
      if ( i != a1 )
      {
        do
        {
          v26 = (__int64 *)v8;
          v8 = (__m128i *)((char *)v8 - 40);
          sub_1E5DCC1EB30((__int64)&v8->m128i_i64[1], (__int64)v8[-2].m128i_i64);
          *v26 = v8->m128i_i64[0];
        }
        while ( &v8[-2] != a1 );
      }
      sub_1E5DCC1EB30((__int64)a1, (__int64)&v27);
      a1[2].m128i_i64[0] = v29;
LABEL_21:
      if ( v28.m128i_i64[1] > 0xFuLL )
      {
        v24 = (void *)v27.m128i_i64[0];
        if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
        {
          v24 = *(void **)(v27.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v27.m128i_i64[0] - (_QWORD)v24 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEEA499LL);
          }
        }
        sub_1E5DD09C290(v24);
      }
      v4 = a2;
    }
  }
  return v4;
}

