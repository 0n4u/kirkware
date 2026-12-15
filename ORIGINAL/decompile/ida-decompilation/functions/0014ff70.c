// RVA 0x14FF70  EA 0x1E5DCD4FF70  size 1365
// name sub_1E5DCD4FF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4FF70(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r12
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  void *v7; // r14
  LPVOID *v8; // r12
  __int128 *v9; // rax
  __int128 *v10; // r8
  __int128 *v11; // rcx
  __int128 *v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  __int128 *v15; // rdx
  void *v16; // rcx
  _BYTE *v17; // rax
  __int128 v19; // [rsp+40h] [rbp-108h] BYREF
  __m128i si128; // [rsp+50h] [rbp-F8h]
  __int128 v21; // [rsp+60h] [rbp-E8h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-D8h]
  unsigned __int64 v23; // [rsp+78h] [rbp-D0h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-B8h]
  __int64 v26; // [rsp+98h] [rbp-B0h]
  __int128 v27; // [rsp+A0h] [rbp-A8h] BYREF
  __m128i v28; // [rsp+B0h] [rbp-98h]
  __int128 v29; // [rsp+C0h] [rbp-88h] BYREF
  __m128i v30; // [rsp+D0h] [rbp-78h]
  __int128 *v31; // [rsp+E0h] [rbp-68h]
  _BYTE v32[88]; // [rsp+F0h] [rbp-58h] BYREF
  unsigned __int64 v33; // [rsp+160h] [rbp+18h] BYREF
  unsigned __int64 v34; // [rsp+168h] [rbp+20h] BYREF

  v33 = 0;
  v2 = qword_1E5DD3EA2D8(a1, 1, &v33);
  v3 = v2;
  v4 = v33;
  *(_OWORD *)lpMem = 0;
  v25 = 0;
  v26 = 0;
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v33 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v33 > 0xF )
  {
    v6 = v33 | 0xF;
    if ( (v33 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v6 < 0x16 )
        v6 = 22;
    }
    else
    {
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v7 = (void *)sub_1E5DCC108E0(v6 + 1);
    lpMem[0] = v7;
    v25 = v4;
    v26 = v6;
    sub_1E5DD16B4D0(v7, v3, v4);
    *((_BYTE *)v7 + v4) = 0;
  }
  else
  {
    v25 = v33;
    v26 = 15;
    sub_1E5DD16B4D0(lpMem, v2, v33);
    *((_BYTE *)lpMem + v4) = 0;
    v6 = v26;
    v4 = v25;
    v7 = lpMem[0];
  }
  v19 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v19) = 0;
  v29 = 0;
  v30 = si128;
  LOBYTE(v29) = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v8 = lpMem;
  if ( v6 > 0xF )
    v8 = (LPVOID *)v7;
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v4 > 0xF )
  {
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v4 | 0xF;
      if ( (v4 | 0xF) < 0x16 )
        v5 = 22;
    }
    *(_QWORD *)&v21 = sub_1E5DCC108E0(v5 + 1);
    v22 = v4;
    v23 = v5;
    sub_1E5DD16B4D0(v21, v8, v4 + 1);
  }
  else
  {
    v22 = v4;
    v23 = 15;
    v21 = *(_OWORD *)v8;
  }
  v31 = &v21;
  sub_1E5DCC16EF0((__int64)&v27, v4, 0);
  v9 = &v29;
  if ( v30.m128i_i64[1] > 0xFuLL )
    v9 = (__int128 *)v29;
  v10 = &v21;
  if ( v23 > 0xF )
    LODWORD(v10) = v21;
  v11 = &v27;
  if ( v28.m128i_i64[1] > 0xFuLL )
    LODWORD(v11) = v27;
  if ( (unsigned int)sub_1E5DD055090((_DWORD)v11, v4, (_DWORD)v10, v22, (__int64)v9, (__int64)&v34, 0, 1) )
  {
    sub_1E5DCC17240((__int64)v32, (__int64)"sodium.base64.decode: Error decoding base64");
    sub_1E5DD0BE040(v32, &_TI2_AVruntime_error_std__);
    goto LABEL_53;
  }
  if ( v34 != v4 )
  {
    if ( v34 > v28.m128i_i64[0] )
    {
      sub_1E5DCC36B40((unsigned __int64 *)&v27, v34 - v28.m128i_i64[0], 0);
    }
    else
    {
      v28.m128i_i64[0] = v34;
      v12 = &v27;
      if ( v28.m128i_i64[1] > 0xFuLL )
        v12 = (__int128 *)v27;
      *((_BYTE *)v12 + v34) = 0;
    }
  }
  sub_1E5DCC10CE0((__int64)&v21);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v13 = *(void **)(v19 - 8), (unsigned __int64)(v19 - (_QWORD)v13 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      goto LABEL_35;
    }
LABEL_53:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_54;
  }
LABEL_35:
  v19 = v27;
  si128 = v28;
  v28.m128i_i64[0] = 0;
  v28.m128i_i64[1] = 15;
  LOBYTE(v27) = 0;
  if ( v30.m128i_i64[1] <= 0xFuLL )
    goto LABEL_39;
  v14 = (void *)v29;
  if ( (unsigned __int64)(v30.m128i_i64[1] + 1) >= 0x1000 )
  {
    v14 = *(void **)(v29 - 8);
    if ( (unsigned __int64)(v29 - (_QWORD)v14 - 8) > 0x1F )
    {
LABEL_54:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_55;
    }
  }
  sub_1E5DD09C290(v14);
LABEL_39:
  v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v29) = 0;
  v15 = &v19;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v15 = (__int128 *)v19;
  qword_1E5DD3EA558(a1, v15, si128.m128i_i64[0]);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v19;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v16 = *(void **)(v19 - 8), (unsigned __int64)(v19 - (_QWORD)v16 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v16);
      goto LABEL_45;
    }
LABEL_55:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_56;
  }
LABEL_45:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v19) = 0;
  if ( v6 > 0xF )
  {
    v17 = v7;
    if ( v6 + 1 < 0x1000 || (v7 = *((void **)v7 - 1), (unsigned __int64)(v17 - (_BYTE *)v7 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v7);
      return 1;
    }
LABEL_56:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD504C4LL);
  }
  return 1;
}

