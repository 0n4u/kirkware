// RVA 0x640E0  EA 0x1E5DCC640E0  size 1220
// name sub_1E5DCC640E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC640E0(__int64 a1, int a2)
{
  char v2; // r15
  unsigned __int64 v4; // rdi
  unsigned __int64 *v5; // rbx
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rax
  __int128 *v8; // xmm0_8
  __m128i v9; // xmm1
  __int128 *v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbp
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r14
  void *v20; // rdi
  _BYTE *v21; // rax
  __int128 v23; // [rsp+30h] [rbp-188h] BYREF
  __m128i si128; // [rsp+40h] [rbp-178h]
  __int128 v25; // [rsp+50h] [rbp-168h] BYREF
  __m128i v26; // [rsp+60h] [rbp-158h]
  unsigned __int64 v27[3]; // [rsp+70h] [rbp-148h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-130h]
  __int64 v29; // [rsp+90h] [rbp-128h] BYREF
  char v30[288]; // [rsp+98h] [rbp-120h] BYREF

  v2 = a2;
  v4 = 0;
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &bxz::bzException::`vftable';
  v5 = (unsigned __int64 *)(a1 + 24);
  *(_OWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = 7;
  *(_QWORD *)(a1 + 48) = 15;
  *(_DWORD *)(a1 + 24) = 1768716898;
  *(_WORD *)(a1 + 28) = 14946;
  *(_BYTE *)(a1 + 30) = 32;
  *(_BYTE *)(a1 + 31) = 0;
  switch ( a2 )
  {
    case -9:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_CONFIG_ERROR: ", 0x11u);
      goto LABEL_26;
    case -8:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_OUTBUFF_FULL: ", 0x11u);
      goto LABEL_26;
    case -7:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_UNEXPECTED_EOF: ", 0x13u);
      goto LABEL_26;
    case -6:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_IO_ERROR: ", 0xDu);
      goto LABEL_26;
    case -5:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_DATA_ERROR_MAGIC: ", 0x15u);
      goto LABEL_26;
    case -4:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_DATA_ERROR: ", 0xFu);
      goto LABEL_26;
    case -3:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_MEM_ERROR: ", 0xEu);
      goto LABEL_26;
    case -2:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_PARAM_ERROR: ", 0x10u);
      goto LABEL_26;
    case -1:
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)"BZ_SEQUENCE_ERROR: ", 0x13u);
      goto LABEL_26;
    default:
      sub_1E5DCC36CE0((__int64)&v29);
      sub_1E5DCC37340(&v29);
      sub_1E5DCC39A80((__int64)v30, (__int64)v27);
      v6 = sub_1E5DCC20E50(v27, 0, (unsigned __int64)"[", 1u);
      v23 = 0;
      si128 = 0;
      v23 = *(_OWORD *)v6;
      si128 = *((__m128i *)v6 + 1);
      v6[3] = 15;
      *(_BYTE *)v6 = 0;
      v6[2] = 0;
      v7 = sub_1E5DCC2A7F0((unsigned __int64 *)&v23, (__int64)"]: ", 3u);
      v25 = *(_OWORD *)v7;
      v8 = (__int128 *)v25;
      v26 = *((__m128i *)v7 + 1);
      v9 = v26;
      *(_BYTE *)v7 = 0;
      v7[2] = 0;
      v7[3] = 15;
      v10 = &v25;
      if ( _mm_srli_si128(v9, 8).m128i_u64[0] > 0xF )
        v10 = v8;
      sub_1E5DCC2A7F0(v5, (__int64)v10, v9.m128i_u64[0]);
      if ( v26.m128i_i64[1] <= 0xFuLL )
        goto LABEL_17;
      v11 = (void *)v25;
      if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
      {
        v11 = *(void **)(v25 - 8);
        if ( (unsigned __int64)(v25 - (_QWORD)v11 - 8) > 0x1F )
          goto LABEL_44;
      }
      sub_1E5DD09C290(v11);
LABEL_17:
      if ( si128.m128i_i64[1] <= 0xFuLL )
        goto LABEL_21;
      v12 = (void *)v23;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v12 - 8) > 0x1F )
          goto LABEL_45;
      }
      sub_1E5DD09C290(v12);
LABEL_21:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v23) = 0;
      if ( v28 <= 0xF )
        goto LABEL_25;
      v13 = (void *)v27[0];
      if ( v28 + 1 >= 0x1000 )
      {
        v13 = *(void **)(v27[0] - 8);
        if ( v27[0] - (unsigned __int64)v13 - 8 > 0x1F )
          goto LABEL_46;
      }
      sub_1E5DD09C290(v13);
LABEL_25:
      sub_1E5DCC30000(&v29);
LABEL_26:
      v14 = v5[2];
      v15 = v5[3];
      if ( v14 >= v15 )
      {
        v16 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v14 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v17 = (v14 + 1) | 0xF;
          if ( v17 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v18 = v15 >> 1;
            if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
            {
              v16 = (v14 + 1) | 0xF;
              if ( v17 < v18 + v15 )
                v16 = v18 + v15;
            }
          }
          v19 = sub_1E5DCC108E0(v16 + 1);
          v5[2] = v14 + 1;
          v5[3] = v16;
          if ( v15 <= 0xF )
          {
            sub_1E5DD16B4D0(v19, v5, v14);
            *(_BYTE *)(v14 + v19) = v2;
            *(_BYTE *)(v14 + v19 + 1) = 0;
            goto LABEL_41;
          }
          v20 = (void *)*v5;
          sub_1E5DD16B4D0(v19, *v5, v14);
          *(_BYTE *)(v14 + v19) = v2;
          *(_BYTE *)(v14 + v19 + 1) = 0;
          if ( v15 + 1 < 0x1000 )
          {
LABEL_39:
            sub_1E5DD09C290(v20);
LABEL_41:
            *v5 = v19;
            return a1;
          }
          v21 = *((_BYTE **)v20 - 1);
          v4 = (_BYTE *)v20 - v21 - 8;
          if ( v4 <= 0x1F )
          {
            v20 = v21;
            goto LABEL_39;
          }
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_44:
          sub_1E5DD0C2024(0, 0, 0, 0, v4);
LABEL_45:
          sub_1E5DD0C2024(0, 0, 0, 0, v4);
LABEL_46:
          sub_1E5DD0C2024(0, 0, 0, 0, v4);
        }
        sub_1E5DCC05CE0();
      }
      v5[2] = v14 + 1;
      if ( v15 > 0xF )
        v5 = (unsigned __int64 *)*v5;
      *((_BYTE *)v5 + v14) = v2;
      *((_BYTE *)v5 + v14 + 1) = 0;
      return a1;
  }
}

