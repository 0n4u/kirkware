// RVA 0x51440  size 806 B  kind function
// class -
// symbol sub_1E5DCC51440  category unclassified
// body is Hex-Rays output, unmodified: 00051440.c
// RVA 0x51440  EA 0x1E5DCC51440  size 806
// name sub_1E5DCC51440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCC51440(_OWORD *a1, __m128i *a2, __int64 a3)
{
  __m128i *v3; // r14
  _OWORD *v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // r13
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r12
  __int64 v12; // rdi
  unsigned int v13; // ebx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // xmm0_8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r11
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r15
  __int64 v21; // rdi
  unsigned int v22; // ebx
  unsigned __int64 v23; // r14
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  unsigned int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v32; // [rsp+20h] [rbp-88h]
  __int64 v33; // [rsp+28h] [rbp-80h]
  __int64 v34; // [rsp+30h] [rbp-78h]
  __int64 v35; // [rsp+50h] [rbp-58h]
  unsigned __int64 v36; // [rsp+58h] [rbp-50h]

  v3 = a2;
  v4 = a1;
  v5 = *(_QWORD *)(a3 + 8);
  v6 = v3->m128i_u64[1];
  if ( v6 != v5 )
  {
    v35 = v3->m128i_i64[0];
    v7 = _mm_srli_si128(*v3, 8).m128i_u64[0] + 1;
    v36 = v7;
    if ( v7 != v5 )
    {
      v8 = v3->m128i_i64[0];
      v9 = v6 >> 1;
      v34 = v3->m128i_i64[0];
      v32 = v6 >> 1;
      v10 = 8 * (v3->m128i_i64[1] & 1);
      v33 = v10;
      do
      {
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * ((*(_QWORD *)(v35 + 16) - 1LL) & (v7 >> 1)))
                        + 8 * (v7 & 1));
        v12 = *(_QWORD *)(v10 + *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * (v9 & (*(_QWORD *)(v8 + 16) - 1LL))));
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v13 >= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12) )
        {
          v20 = v7 - 1;
          v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * ((*(_QWORD *)(v35 + 16) - 1LL) & ((v7 - 1) >> 1)))
                          + 8LL * (((_BYTE)v7 - 1) & 1));
          v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v23 = v36;
          v24 = v35;
          if ( v22 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21) )
          {
            do
            {
              v25 = *(_QWORD *)(v24 + 16) - 1LL;
              v26 = *(_QWORD *)(v24 + 8);
              v24 = v35;
              *(_QWORD *)(*(_QWORD *)(v26 + 8 * ((v23 >> 1) & v25)) + 8 * (v23 & 1)) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * ((*(_QWORD *)(v35 + 16) - 1LL) & (v20 >> 1)))
                                                                                                 + 8 * (v20 & 1));
              v23 = v20--;
              v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * ((*(_QWORD *)(v35 + 16) - 1LL) & (v20 >> 1)))
                              + 8 * (v20 & 1));
              v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            while ( v28 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27) );
          }
          v9 = v32;
          v10 = v33;
          v29 = (v23 >> 1) & (*(_QWORD *)(v24 + 16) - 1LL);
          v30 = *(_QWORD *)(v24 + 8);
          v8 = v34;
          *(_QWORD *)(*(_QWORD *)(v30 + 8 * v29) + 8 * (v23 & 1)) = v11;
        }
        else
        {
          v14 = v7 + 1;
          v15 = _mm_srli_si128(*v3, 8).m128i_u64[0];
          if ( v15 != v7 )
          {
            v16 = v7 - 1;
            do
            {
              --v14;
              v17 = v16 & 1;
              v18 = (*(_QWORD *)(v35 + 16) - 1LL) & (v16 >> 1);
              v19 = v16--;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * ((*(_QWORD *)(v35 + 16) - 1LL) & (v14 >> 1)))
                        + 8 * (v14 & 1)) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * v18) + 8 * v17);
            }
            while ( v19 != v15 );
          }
          v9 = v32;
          v10 = v33;
          *(_QWORD *)(v33 + *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * (v32 & (*(_QWORD *)(v8 + 16) - 1LL)))) = v11;
        }
        ++v7;
        v3 = a2;
        v36 = v7;
      }
      while ( v7 != *(_QWORD *)(a3 + 8) );
      v4 = a1;
    }
  }
  *v4 = *(_OWORD *)a3;
  return v4;
}

