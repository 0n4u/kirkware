// RVA 0x25AC50  EA 0x1E5DCE5AC50  size 741
// name sub_1E5DCE5AC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE5AC50(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v3; // rax
  __int128 *v4; // rcx
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  char *v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  int v11; // ecx
  int v12; // edx
  int v13; // eax
  void *v14; // rcx
  void *v15; // rcx
  __int128 v16; // [rsp+30h] [rbp-59h] BYREF
  __m128i si128; // [rsp+40h] [rbp-49h]
  __int128 v18; // [rsp+50h] [rbp-39h]
  __int128 v19; // [rsp+60h] [rbp-29h] BYREF
  __m128i v20; // [rsp+70h] [rbp-19h]
  __int128 v21; // [rsp+80h] [rbp-9h]
  __int128 v22; // [rsp+90h] [rbp+7h]
  __int64 v23; // [rsp+A0h] [rbp+17h]
  _BYTE v24[24]; // [rsp+A8h] [rbp+1Fh] BYREF
  _BYTE *v25; // [rsp+C0h] [rbp+37h] BYREF
  unsigned __int64 v26; // [rsp+D8h] [rbp+4Fh]
  __int64 v27; // [rsp+F0h] [rbp+67h] BYREF

  v27 = a1;
  v2 = a2;
  if ( *(_QWORD *)(a2 + 16) && !BYTE5(qword_1E5DD769ED4) )
  {
    v16 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v16) = 0;
    v18 = 0;
    v19 = 0;
    v20 = si128;
    LOBYTE(v19) = 0;
    memset(v24, 0, sizeof(v24));
    v22 = xmmword_1E5DD769EA0;
    v23 = qword_1E5DD769EB0;
    v21 = xmmword_1E5DD769F60;
    v3 = sub_1E5DCE57250(
           a1,
           (unsigned __int64 *)&v25,
           (signed int *)&xmmword_1E5DD769F60,
           (int *)&xmmword_1E5DD769F60 + 2);
    v4 = &v19;
    if ( &v19 != (__int128 *)v3 )
    {
      v19 = *(_OWORD *)v3;
      v20 = *((__m128i *)v3 + 1);
      v3[2] = 0;
      v3[3] = 15;
      *(_BYTE *)v3 = 0;
    }
    if ( v26 > 0xF )
    {
      v5 = v25;
      if ( v26 + 1 >= 0x1000 )
      {
        v5 = *((_BYTE **)v25 - 1);
        if ( (unsigned __int64)(v25 - v5 - 8) > 0x1F )
        {
LABEL_35:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE5AF34LL);
        }
      }
      sub_1E5DD09C290(v5);
    }
    sub_1E5DCE578A0((__int64)v4, (int *)&xmmword_1E5DD769F60, (unsigned int *)&xmmword_1E5DD769F60 + 2);
    v27 = xmmword_1E5DD769F60;
    *(_QWORD *)&v18 = xmmword_1E5DD769F60;
    v7 = (char *)v2;
    if ( *(_QWORD *)(v2 + 24) > 0xFu )
      v7 = *(char **)v2;
    sub_1E5DCE57A30(v6, (int *)&v27, v7);
    if ( &v16 != (__int128 *)v2 )
    {
      v9 = *(_QWORD *)(v2 + 16);
      if ( *(_QWORD *)(v2 + 24) > 0xFu )
        v2 = *(_QWORD *)v2;
      sub_1E5DCC2A700((__int64)&v16, v2, v9);
    }
    *((_QWORD *)&v18 + 1) = v27;
    qword_1E5DD769EB0 = v27;
    *(_QWORD *)&xmmword_1E5DD769EA0 = v27;
    *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = v27;
    qword_1E5DD76A228 = v27;
    qword_1E5DD76A230 = v27;
    *(_OWORD *)v24 = xmmword_1E5DD769EA0;
    *(_QWORD *)&v24[16] = v27;
    sub_1E5DCE57CB0(v8, (__int64)&v16);
    HIBYTE(word_1E5DD769EDC) = 1;
    v10 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    if ( (int)xmmword_1E5DD769F60 - 1 + 3 < (int)v10 )
      LODWORD(v10) = xmmword_1E5DD769F60 - 1 + 3;
    v11 = qword_1E5DD769EEC;
    if ( (int)xmmword_1E5DD769F60 - 1 < (int)qword_1E5DD769EEC )
      v11 = xmmword_1E5DD769F60 - 1;
    v12 = HIDWORD(qword_1E5DD769EEC);
    if ( SHIDWORD(qword_1E5DD769EEC) < (int)v10 )
      v12 = v10;
    v13 = 0;
    if ( v11 > 0 )
      v13 = v11;
    LODWORD(qword_1E5DD769EEC) = v13;
    if ( v13 < v12 )
      v13 = v12;
    HIDWORD(qword_1E5DD769EEC) = v13;
    byte_1E5DD76A1C8 = 1;
    sub_1E5DCE639A0();
    sub_1E5DCE5A290();
    if ( v20.m128i_i64[1] > 0xFuLL )
    {
      v14 = (void *)v19;
      if ( (unsigned __int64)(v20.m128i_i64[1] + 1) >= 0x1000 )
      {
        v14 = *(void **)(v19 - 8);
        if ( (unsigned __int64)(v19 - (_QWORD)v14 - 8) > 0x1F )
        {
LABEL_34:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_35;
        }
      }
      sub_1E5DD09C290(v14);
    }
    if ( si128.m128i_i64[1] <= 0xFuLL )
      return;
    v15 = (void *)v16;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v15 = *(void **)(v16 - 8), (unsigned __int64)(v16 - (_QWORD)v15 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v15);
      return;
    }
    goto LABEL_34;
  }
}

