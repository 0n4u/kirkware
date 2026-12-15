// RVA 0x189780  size 1162 B  kind function
// class -
// symbol sub_1E5DCD89780  category crt-stl
// body is Hex-Rays output, unmodified: 00189780.c
// RVA 0x189780  EA 0x1E5DCD89780  size 1162
// name sub_1E5DCD89780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD89780()
{
  __int128 v0; // rdi
  __m128i si128; // xmm8
  __m128i v2; // xmm9
  __m128i v3; // xmm10
  _QWORD *v4; // rdx
  void **v5; // rax
  __int128 v6; // xmm7
  __m128i v7; // xmm6
  void *v8; // rcx
  __int128 *v9; // rbx
  __int128 *v10; // rcx
  unsigned __int64 v11; // rdx
  ULONGLONG v12; // rcx
  __m128i *v13; // rdx
  unsigned __int64 v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  _QWORD v18[3]; // [rsp+30h] [rbp-D8h] BYREF
  size_t v19; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v20; // [rsp+50h] [rbp-B8h]
  __int128 v21; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+78h] [rbp-90h]
  ULONGLONG v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int128 v26; // [rsp+90h] [rbp-78h] BYREF
  __m128i v27; // [rsp+A0h] [rbp-68h]
  __int128 v28; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-48h]

  v28 = 0;
  v29 = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA6E0) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA72C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA72C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v0 = xmmword_1E5DD76B550;
  v28 = xmmword_1E5DD76B550;
  xmmword_1E5DD76B550 = 0u;
  v29 = qword_1E5DD76B560;
  qword_1E5DD76B560 = 0;
  sub_1E5DD0A02D0(&unk_1E5DD2FA6E0);
  if ( (_QWORD)v0 != *((_QWORD *)&v0 + 1) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    v2 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    while ( 1 )
    {
      *(_OWORD *)&v18[1] = 0;
      v19 = 0;
      v20 = 15;
      LOBYTE(v18[1]) = 0;
      if ( !sub_1E5DCD80A40((__int64 *)v0, (__int64)&v18[1]) )
      {
        v26 = 0;
        v27 = 0;
        *(_QWORD *)&v26 = operator_new(0x20u);
        v27 = v3;
        strcpy((char *)v26, "[outgoing] replay failed: ");
        v4 = &v18[1];
        if ( v20 > 0xF )
          v4 = (_QWORD *)v18[1];
        v5 = sub_1E5DCC2A7F0((void **)&v26, v4, v19);
        v6 = *(_OWORD *)v5;
        v21 = *(_OWORD *)v5;
        v7 = *((__m128i *)v5 + 1);
        v22 = v7;
        *(_BYTE *)v5 = 0;
        v5[2] = nullptr;
        v5[3] = (void *)15;
        if ( v27.m128i_i64[1] > 0xFuLL )
        {
          v8 = (void *)v26;
          if ( (unsigned __int64)(v27.m128i_i64[1] + 1) >= 0x1000 )
          {
            v8 = *(void **)(v26 - 8);
            if ( (unsigned __int64)(v26 - (_QWORD)v8 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v8);
        }
        v27 = v2;
        LOBYTE(v26) = 0;
        v9 = &v21;
        if ( _mm_srli_si128(v7, 8).m128i_u64[0] > 0xF )
          v9 = (__int128 *)v6;
        if ( dword_1E5DD76E4C0 == 2 )
        {
          sub_1E5DCE7DD50(&unk_1E5DD76E380, v9, 1);
          goto LABEL_16;
        }
        if ( dword_1E5DD76E4C0 )
LABEL_16:
          sub_1E5DCE7E380(&unk_1E5DD76E380, v9, 1);
        else
          sub_1E5DCE7DD50(&unk_1E5DD76E380, v9, 1);
        v10 = &v21;
        if ( v22.m128i_i64[1] > 0xFuLL )
          v10 = (__int128 *)v21;
        sub_1E5DCE826E0(v10, 2);
        if ( v22.m128i_i64[1] <= 0xFuLL )
          goto LABEL_36;
        v11 = v22.m128i_i64[1] + 1;
        goto LABEL_33;
      }
      if ( dword_1E5DD76E4C0 == 2 )
        break;
      if ( dword_1E5DD76E4C0 )
        goto LABEL_25;
      sub_1E5DCE7DD50(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
LABEL_26:
      v21 = 0;
      *(_QWORD *)&v21 = operator_new(0x20u);
      v22 = si128;
      strcpy((char *)v21, "[outgoing] replay sent");
      LODWORD(v23) = 0;
      v12 = GetTickCount64() + 3000;
      v24 = v12;
      v25 = 0;
      v13 = (__m128i *)xmmword_1E5DD76B7E8;
      if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
      {
        sub_1E5DCE83A30(v12, xmmword_1E5DD76B7E8, &v21);
        v14 = v22.m128i_u64[1];
      }
      else
      {
        *(_OWORD *)xmmword_1E5DD76B7E8 = v21;
        v13[1] = si128;
        v14 = 15;
        LOBYTE(v21) = 0;
        v13[2].m128i_i32[0] = 0;
        v13[2].m128i_i64[1] = v12;
        v13[3].m128i_i64[0] = 0;
        *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
      }
      if ( v14 > 0xF )
      {
        v11 = v14 + 1;
LABEL_33:
        v15 = (void *)v21;
        if ( v11 >= 0x1000 )
        {
          v15 = *(void **)(v21 - 8);
          if ( (unsigned __int64)(v21 - (_QWORD)v15 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v15);
      }
LABEL_36:
      if ( v20 > 0xF )
      {
        v16 = (void *)v18[1];
        if ( v20 + 1 >= 0x1000 )
        {
          v16 = *(void **)(v18[1] - 8LL);
          if ( (unsigned __int64)(v18[1] - (_QWORD)v16 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v16);
      }
      *(_QWORD *)&v0 = v0 + 24;
      if ( (_QWORD)v0 == *((_QWORD *)&v0 + 1) )
        return sub_1E5DCD8AFC0(&v28);
    }
    sub_1E5DCE7DD50(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
LABEL_25:
    sub_1E5DCE7E380(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
    goto LABEL_26;
  }
  return sub_1E5DCD8AFC0(&v28);
}

