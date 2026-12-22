// RVA 0x189780  EA 0x1E5DCD89780  size 1162
// name sub_1E5DCD89780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD89780()
{
  __int128 v0; // rdi
  __int64 v1; // r8
  __int64 v2; // r9
  __m128i si128; // xmm8
  __m128i v4; // xmm9
  __m128i v5; // xmm10
  _QWORD *v6; // rdx
  unsigned __int64 *v7; // rax
  __int128 v8; // xmm7
  __m128i v9; // xmm6
  void *v10; // rcx
  __int128 *v11; // rbx
  __int128 *v12; // rcx
  unsigned __int64 v13; // rdx
  ULONGLONG v14; // rcx
  __m128i *v15; // rdx
  unsigned __int64 v16; // rax
  void *v17; // rcx
  void *v18; // rcx
  _QWORD v20[3]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v22; // [rsp+50h] [rbp-B8h]
  __int128 v23; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  ULONGLONG v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-78h] BYREF
  __m128i v29; // [rsp+A0h] [rbp-68h]
  __int128 v30; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-48h]

  v30 = 0;
  v31 = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA6E0) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA72C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA72C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = xmmword_1E5DD76B550;
  v30 = xmmword_1E5DD76B550;
  xmmword_1E5DD76B550 = 0u;
  v31 = qword_1E5DD76B560;
  qword_1E5DD76B560 = 0;
  sub_1E5DD0A02D0(&unk_1E5DD2FA6E0);
  if ( (_QWORD)v0 != *((_QWORD *)&v0 + 1) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    do
    {
      *(_OWORD *)&v20[1] = 0;
      v21 = 0;
      v22 = 15;
      LOBYTE(v20[1]) = 0;
      if ( sub_1E5DCD80A40((__int64 *)v0, (__int64)&v20[1], v1, v2) )
      {
        if ( dword_1E5DD76E4C0 == 2 )
        {
          sub_1E5DCE7DD50(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
          goto LABEL_25;
        }
        if ( dword_1E5DD76E4C0 )
LABEL_25:
          sub_1E5DCE7E380(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
        else
          sub_1E5DCE7DD50(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
        v23 = 0;
        *(_QWORD *)&v23 = sub_1E5DCC108E0(0x20u);
        v24 = si128;
        strcpy((char *)v23, "[outgoing] replay sent");
        LODWORD(v25) = 0;
        v14 = GetTickCount64() + 3000;
        v26 = v14;
        v27 = 0;
        v15 = (__m128i *)xmmword_1E5DD76B7E8;
        if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
        {
          sub_1E5DCE83A30(v14, xmmword_1E5DD76B7E8, &v23);
          v16 = v24.m128i_u64[1];
        }
        else
        {
          *(_OWORD *)xmmword_1E5DD76B7E8 = v23;
          v15[1] = si128;
          v16 = 15;
          LOBYTE(v23) = 0;
          v15[2].m128i_i32[0] = 0;
          v15[2].m128i_i64[1] = v14;
          v15[3].m128i_i64[0] = 0;
          *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
        }
        if ( v16 <= 0xF )
          goto LABEL_36;
        v13 = v16 + 1;
        goto LABEL_33;
      }
      v28 = 0;
      v29 = 0;
      *(_QWORD *)&v28 = sub_1E5DCC108E0(0x20u);
      v29 = v5;
      strcpy((char *)v28, "[outgoing] replay failed: ");
      v6 = &v20[1];
      if ( v22 > 0xF )
        v6 = (_QWORD *)v20[1];
      v7 = sub_1E5DCC2A7F0((unsigned __int64 *)&v28, (__int64)v6, v21);
      v8 = *(_OWORD *)v7;
      v23 = *(_OWORD *)v7;
      v9 = *((__m128i *)v7 + 1);
      v24 = v9;
      *(_BYTE *)v7 = 0;
      v7[2] = 0;
      v7[3] = 15;
      if ( v29.m128i_i64[1] > 0xFuLL )
      {
        v10 = (void *)v28;
        if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
        {
          v10 = *(void **)(v28 - 8);
          if ( (unsigned __int64)(v28 - (_QWORD)v10 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCD89C09LL);
          }
        }
        sub_1E5DD09C290(v10);
      }
      v29 = v4;
      LOBYTE(v28) = 0;
      v11 = &v23;
      if ( _mm_srli_si128(v9, 8).m128i_u64[0] > 0xF )
        v11 = (__int128 *)v8;
      if ( dword_1E5DD76E4C0 == 2 )
      {
        sub_1E5DCE7DD50(&unk_1E5DD76E380, v11, 1);
      }
      else if ( !dword_1E5DD76E4C0 )
      {
        sub_1E5DCE7DD50(&unk_1E5DD76E380, v11, 1);
        goto LABEL_17;
      }
      sub_1E5DCE7E380(&unk_1E5DD76E380, v11, 1);
LABEL_17:
      v12 = &v23;
      if ( v24.m128i_i64[1] > 0xFuLL )
        v12 = (__int128 *)v23;
      sub_1E5DCE826E0(v12, 2);
      if ( v24.m128i_i64[1] <= 0xFuLL )
        goto LABEL_36;
      v13 = v24.m128i_i64[1] + 1;
LABEL_33:
      v17 = (void *)v23;
      if ( v13 >= 0x1000 )
      {
        v17 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v17 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_43:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v17);
LABEL_36:
      if ( v22 > 0xF )
      {
        v18 = (void *)v20[1];
        if ( v22 + 1 >= 0x1000 )
        {
          v18 = *(void **)(v20[1] - 8LL);
          if ( (unsigned __int64)(v20[1] - (_QWORD)v18 - 8LL) > 0x1F )
            goto LABEL_43;
        }
        sub_1E5DD09C290(v18);
      }
      *(_QWORD *)&v0 = v0 + 24;
    }
    while ( (_QWORD)v0 != *((_QWORD *)&v0 + 1) );
  }
  return sub_1E5DCD8AFC0(&v30);
}

