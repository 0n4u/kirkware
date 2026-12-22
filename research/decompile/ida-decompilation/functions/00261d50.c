// RVA 0x261D50  EA 0x1E5DCE61D50  size 692
// name sub_1E5DCE61D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE61D50(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rax
  char *v2; // rdi
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  bool v6; // zf
  bool v7; // sf
  bool v8; // of
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-59h] BYREF
  __m128i si128; // [rsp+40h] [rbp-49h]
  __int128 v19; // [rsp+50h] [rbp-39h]
  __int128 v20; // [rsp+60h] [rbp-29h]
  __m128i v21; // [rsp+70h] [rbp-19h]
  __int128 v22; // [rsp+80h] [rbp-9h]
  __int128 v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+A0h] [rbp+17h]
  _BYTE v25[24]; // [rsp+A8h] [rbp+1Fh] BYREF
  _OWORD v26[2]; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v27; // [rsp+F0h] [rbp+67h] BYREF

  v27 = a1;
  if ( !BYTE5(qword_1E5DD769ED4) )
  {
    v1 = *(__int64 (__fastcall **)(_QWORD))(qword_1E5DD3EA8C8 + 168);
    if ( v1 )
    {
      v2 = (char *)v1(*(_QWORD *)(qword_1E5DD3EA8C8 + 184));
      if ( !v2 )
        return;
    }
    else
    {
      v2 = byte_1E5DD243C45;
    }
    v3 = -1;
    v4 = -1;
    do
      ++v4;
    while ( v2[v4] );
    if ( v4 )
    {
      v17 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v17) = 0;
      v19 = 0;
      v20 = 0;
      v21 = si128;
      LOBYTE(v20) = 0;
      v22 = 0;
      memset(v25, 0, sizeof(v25));
      v23 = xmmword_1E5DD769EA0;
      v24 = qword_1E5DD769EB0;
      v5 = _mm_srli_si128((__m128i)xmmword_1E5DD769EA0, 8).m128i_u64[0];
      v8 = __OFSUB__((_DWORD)v5, (_DWORD)xmmword_1E5DD769EA0);
      v6 = (_DWORD)v5 == (_DWORD)xmmword_1E5DD769EA0;
      v7 = (int)v5 - (int)xmmword_1E5DD769EA0 < 0;
      if ( (_DWORD)v5 == (_DWORD)xmmword_1E5DD769EA0 )
      {
        v8 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
        v6 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
        v7 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
      }
      if ( !(v7 ^ v8 | v6) )
      {
        sub_1E5DCE57250(
          v5,
          (unsigned __int64 *)v26,
          (signed int *)&xmmword_1E5DD769EA0,
          (int *)&xmmword_1E5DD769EA0 + 2);
        if ( v21.m128i_i64[1] > 0xFuLL )
        {
          v10 = (void *)v20;
          if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
          {
            v10 = *(void **)(v20 - 8);
            if ( (unsigned __int64)(v20 - (_QWORD)v10 - 8) > 0x1F )
            {
LABEL_28:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              JUMPOUT(0x1E5DCE62003LL);
            }
          }
          sub_1E5DD09C290(v10);
        }
        v20 = v26[0];
        v21 = (__m128i)v26[1];
        v22 = xmmword_1E5DD769EA0;
        sub_1E5DCE60670(v9);
      }
      do
        ++v3;
      while ( v2[v3] );
      sub_1E5DCC2A700((__int64)&v17, (__int64)v2, v3);
      sub_1E5DCE576D0(v11, (unsigned int *)&v27, (unsigned int *)&qword_1E5DD769EB0);
      *(_QWORD *)&v19 = v27;
      sub_1E5DCE603C0(v12, v2);
      sub_1E5DCE576D0(v13, (unsigned int *)&v27, (unsigned int *)&qword_1E5DD769EB0);
      *((_QWORD *)&v19 + 1) = v27;
      *(_OWORD *)v25 = xmmword_1E5DD769EA0;
      *(_QWORD *)&v25[16] = qword_1E5DD769EB0;
      sub_1E5DCE57CB0(v14, (__int64)&v17);
      if ( v21.m128i_i64[1] > 0xFuLL )
      {
        v15 = (void *)v20;
        if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v15 - 8) > 0x1F )
          {
LABEL_27:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_28;
          }
        }
        sub_1E5DD09C290(v15);
      }
      v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v20) = 0;
      if ( si128.m128i_i64[1] <= 0xFuLL )
        return;
      v16 = (void *)v17;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
        || (v16 = *(void **)(v17 - 8), (unsigned __int64)(v17 - (_QWORD)v16 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v16);
        return;
      }
      goto LABEL_27;
    }
  }
}

