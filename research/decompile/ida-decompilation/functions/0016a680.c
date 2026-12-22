// RVA 0x16A680  EA 0x1E5DCD6A680  size 691
// name sub_1E5DCD6A680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6A680(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 *v4; // rax
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 *v7; // rax
  void *v8; // rcx
  __m128i v9; // xmm0
  void *v10; // rcx
  void *v11; // rcx
  __int128 *v12; // rcx
  __int128 *v13; // rcx
  __int64 result; // rax
  void *v15; // rcx
  __int128 v16; // [rsp+30h] [rbp-29h] BYREF
  __int128 v17; // [rsp+40h] [rbp-19h]
  __int128 v18; // [rsp+50h] [rbp-9h] BYREF
  __m128i v19; // [rsp+60h] [rbp+7h]
  __int128 v20; // [rsp+70h] [rbp+17h] BYREF
  __m128i v21; // [rsp+80h] [rbp+27h]
  __int128 v22; // [rsp+90h] [rbp+37h] BYREF
  __m128i si128; // [rsp+A0h] [rbp+47h]

  v22 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v22) = 91;
  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a1 + v3) );
  v4 = sub_1E5DCC2A7F0((unsigned __int64 *)&v22, a1, v3);
  v20 = 0;
  v21 = 0;
  v20 = *(_OWORD *)v4;
  v21 = *((__m128i *)v4 + 1);
  v4[3] = 15;
  *(_BYTE *)v4 = 0;
  v4[2] = 0;
  v5 = sub_1E5DCC2A7F0((unsigned __int64 *)&v20, (__int64)"] ", 2u);
  v18 = 0;
  v19 = 0;
  v18 = *(_OWORD *)v5;
  v19 = *((__m128i *)v5 + 1);
  *(_BYTE *)v5 = 0;
  v5[2] = 0;
  v5[3] = 15;
  v6 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v7 = sub_1E5DCC2A7F0((unsigned __int64 *)&v18, (__int64)a2, v6);
  v16 = *(_OWORD *)v7;
  v17 = *((_OWORD *)v7 + 1);
  *(_BYTE *)v7 = 0;
  v7[2] = 0;
  v7[3] = 15;
  if ( v19.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v18;
    if ( (unsigned __int64)(v19.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v8 - 8) > 0x1F )
      {
LABEL_27:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_28:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_29;
      }
    }
    sub_1E5DD09C290(v8);
  }
  v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v19 = v9;
  LOBYTE(v18) = 0;
  if ( v21.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v20;
    if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v10 - 8) > 0x1F )
        goto LABEL_28;
    }
    sub_1E5DD09C290(v10);
    v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v21 = v9;
  LOBYTE(v20) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v11 - 8) > 0x1F )
      {
LABEL_29:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD6A932LL);
      }
    }
    sub_1E5DD09C290(v11);
    v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  si128 = v9;
  LOBYTE(v22) = 0;
  v12 = &v16;
  if ( *((_QWORD *)&v17 + 1) > 0xFu )
    v12 = (__int128 *)v16;
  sub_1E5DCE7CD20(v12, 1);
  v13 = &v16;
  if ( *((_QWORD *)&v17 + 1) > 0xFu )
    v13 = (__int128 *)v16;
  result = sub_1E5DCE826E0(v13, 1);
  if ( *((_QWORD *)&v17 + 1) > 0xFu )
  {
    v15 = (void *)v16;
    if ( (unsigned __int64)(*((_QWORD *)&v17 + 1) + 1LL) < 0x1000 )
      return sub_1E5DD09C290(v15);
    v15 = *(void **)(v16 - 8);
    if ( (unsigned __int64)(v16 - (_QWORD)v15 - 8) <= 0x1F )
      return sub_1E5DD09C290(v15);
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_27;
  }
  return result;
}

