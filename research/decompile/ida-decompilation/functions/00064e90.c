// RVA 0x64E90  EA 0x1E5DCC64E90  size 793
// name sub_1E5DCC64E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC64E90(__int64 a1, _QWORD *a2, int a3)
{
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rax
  __int128 *v7; // xmm0_8
  __m128i v8; // xmm1
  __int128 *v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // r8
  const char *v14; // rdx
  unsigned __int64 v15; // r8
  __int128 v17; // [rsp+30h] [rbp-168h] BYREF
  __m128i si128; // [rsp+40h] [rbp-158h]
  __int128 v19; // [rsp+50h] [rbp-148h] BYREF
  __m128i v20; // [rsp+60h] [rbp-138h]
  unsigned __int64 v21[3]; // [rsp+70h] [rbp-128h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-110h]
  __int64 v23; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v24[232]; // [rsp+98h] [rbp-100h] BYREF

  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &bxz::zException::`vftable';
  *(_OWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = 6;
  *(_QWORD *)(a1 + 48) = 15;
  strcpy((char *)(a1 + 24), "zlib: ");
  switch ( a3 )
  {
    case -6:
      v13 = 17;
      v14 = "Z_VERSION_ERROR: ";
      break;
    case -5:
      v13 = 13;
      v14 = "Z_BUF_ERROR: ";
      break;
    case -4:
      v13 = 13;
      v14 = "Z_MEM_ERROR: ";
      break;
    case -3:
      v13 = 14;
      v14 = "Z_DATA_ERROR: ";
      break;
    case -2:
      v13 = 16;
      v14 = "Z_STREAM_ERROR: ";
      break;
    default:
      sub_1E5DCC36CE0((__int64)&v23);
      sub_1E5DCC37340(&v23);
      sub_1E5DCC39A80((__int64)v24, (__int64)v21);
      v5 = sub_1E5DCC20E50(v21, 0, (unsigned __int64)"[", 1u);
      v17 = 0;
      si128 = 0;
      v17 = *(_OWORD *)v5;
      si128 = *((__m128i *)v5 + 1);
      v5[3] = 15;
      *(_BYTE *)v5 = 0;
      v5[2] = 0;
      v6 = sub_1E5DCC2A7F0((unsigned __int64 *)&v17, (__int64)"]: ", 3u);
      v19 = *(_OWORD *)v6;
      v7 = (__int128 *)v19;
      v20 = *((__m128i *)v6 + 1);
      v8 = v20;
      *(_BYTE *)v6 = 0;
      v6[2] = 0;
      v6[3] = 15;
      v9 = &v19;
      if ( _mm_srli_si128(v8, 8).m128i_u64[0] > 0xF )
        v9 = v7;
      sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)v9, v8.m128i_u64[0]);
      if ( v20.m128i_i64[1] > 0xFuLL )
      {
        v10 = (void *)v19;
        if ( (unsigned __int64)(v20.m128i_i64[1] + 1) >= 0x1000 )
        {
          v10 = *(void **)(v19 - 8);
          if ( (unsigned __int64)(v19 - (_QWORD)v10 - 8) > 0x1F )
            goto LABEL_31;
        }
        sub_1E5DD09C290(v10);
      }
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v11 = (void *)v17;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v11 = *(void **)(v17 - 8);
          if ( (unsigned __int64)(v17 - (_QWORD)v11 - 8) > 0x1F )
          {
LABEL_32:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCC651A8LL);
          }
        }
        sub_1E5DD09C290(v11);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v17) = 0;
      if ( v22 <= 0xF )
      {
LABEL_20:
        sub_1E5DCC30000(&v23);
        goto LABEL_27;
      }
      v12 = (void *)v21[0];
      if ( v22 + 1 < 0x1000 || (v12 = *(void **)(v21[0] - 8), v21[0] - (unsigned __int64)v12 - 8 <= 0x1F) )
      {
        sub_1E5DD09C290(v12);
        goto LABEL_20;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_31:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_32;
  }
  sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)v14, v13);
LABEL_27:
  v15 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  sub_1E5DCC2A7F0((unsigned __int64 *)(a1 + 24), (__int64)a2, v15);
  return a1;
}

