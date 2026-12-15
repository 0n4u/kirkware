// RVA 0x189780  EA 0x1E5DCD89780  size 1162
// name sub_1E5DCD89780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCD89780()
{
  int v0; // eax
  __int128 v1; // rdi
  __m128i si128; // xmm8
  __m128i v3; // xmm9
  __m128i v4; // xmm10
  _QWORD *v5; // rdx
  __m128i *v6; // rax
  __m128i v7; // xmm7
  __m128i v8; // xmm6
  void *v9; // rcx
  __m128i *v10; // rbx
  __m128i *v11; // rcx
  unsigned __int64 v12; // rdx
  ULONGLONG v13; // rcx
  __m128i *v14; // rdx
  unsigned __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  _QWORD v19[3]; // [rsp+30h] [rbp-D8h] BYREF
  size_t v20; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v21; // [rsp+50h] [rbp-B8h]
  __m128i v22; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+78h] [rbp-90h]
  ULONGLONG v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+88h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-78h] BYREF
  __m128i v28; // [rsp+A0h] [rbp-68h]
  __int128 v29; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-48h]

  v29 = 0;
  v30 = 0;
  __ExceptionPtrDestroy(&unk_1E5DD2FA6E0);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FA72C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA72C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v1 = xmmword_1E5DD76B550;
  v29 = xmmword_1E5DD76B550;
  xmmword_1E5DD76B550 = 0u;
  v30 = qword_1E5DD76B560;
  qword_1E5DD76B560 = 0;
  Mtx_unlock((_Mtx_t)&unk_1E5DD2FA6E0);
  if ( (_QWORD)v1 != *((_QWORD *)&v1 + 1) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    while ( 1 )
    {
      *(_OWORD *)&v19[1] = 0;
      v20 = 0;
      v21 = 15;
      LOBYTE(v19[1]) = 0;
      if ( !sub_1E5DCD80A40((__int64 *)v1, (__int64)&v19[1]) )
      {
        v27 = 0;
        v28 = 0;
        *(_QWORD *)&v27 = sub_1E5DCC108E0(0x20u);
        v28 = v4;
        strcpy((char *)v27, "[outgoing] replay failed: ");
        v5 = &v19[1];
        if ( v21 > 0xF )
          v5 = (_QWORD *)v19[1];
        v6 = (__m128i *)sub_1E5DCC2A7F0(&v27, v5, v20);
        v7 = *v6;
        v22 = *v6;
        v8 = v6[1];
        v23 = v8;
        v6->m128i_i8[0] = 0;
        v6[1].m128i_i64[0] = 0;
        v6[1].m128i_i64[1] = 15;
        if ( v28.m128i_i64[1] > 0xFuLL )
        {
          v9 = (void *)v27;
          if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
          {
            v9 = *(void **)(v27 - 8);
            if ( (unsigned __int64)(v27 - (_QWORD)v9 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v9);
        }
        v28 = v3;
        LOBYTE(v27) = 0;
        v10 = &v22;
        if ( _mm_srli_si128(v8, 8).m128i_u64[0] > 0xF )
          v10 = (__m128i *)v7.m128i_i64[0];
        if ( dword_1E5DD76E4C0 == 2 )
        {
          sub_1E5DCE7DD50(&unk_1E5DD76E380, v10, 1);
          goto LABEL_16;
        }
        if ( dword_1E5DD76E4C0 )
LABEL_16:
          sub_1E5DCE7E380(&unk_1E5DD76E380, v10, 1);
        else
          sub_1E5DCE7DD50(&unk_1E5DD76E380, v10, 1);
        v11 = &v22;
        if ( v23.m128i_i64[1] > 0xFuLL )
          v11 = (__m128i *)v22.m128i_i64[0];
        sub_1E5DCE826E0(v11, 2);
        if ( v23.m128i_i64[1] <= 0xFuLL )
          goto LABEL_36;
        v12 = v23.m128i_i64[1] + 1;
        goto LABEL_33;
      }
      if ( dword_1E5DD76E4C0 == 2 )
        break;
      if ( dword_1E5DD76E4C0 )
        goto LABEL_25;
      sub_1E5DCE7DD50(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
LABEL_26:
      v22 = 0;
      v22.m128i_i64[0] = (__int64)sub_1E5DCC108E0(0x20u);
      v23 = si128;
      strcpy((char *)v22.m128i_i64[0], "[outgoing] replay sent");
      LODWORD(v24) = 0;
      v13 = GetTickCount64() + 3000;
      v25 = v13;
      v26 = 0;
      v14 = (__m128i *)xmmword_1E5DD76B7E8;
      if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
      {
        sub_1E5DCE83A30(v13, xmmword_1E5DD76B7E8, &v22);
        v15 = v23.m128i_u64[1];
      }
      else
      {
        *(__m128i *)xmmword_1E5DD76B7E8 = v22;
        v14[1] = si128;
        v15 = 15;
        v22.m128i_i8[0] = 0;
        v14[2].m128i_i32[0] = 0;
        v14[2].m128i_i64[1] = v13;
        v14[3].m128i_i64[0] = 0;
        *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
      }
      if ( v15 > 0xF )
      {
        v12 = v15 + 1;
LABEL_33:
        v16 = (void *)v22.m128i_i64[0];
        if ( v12 >= 0x1000 )
        {
          v16 = *(void **)(v22.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v22.m128i_i64[0] - (_QWORD)v16 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v16);
      }
LABEL_36:
      if ( v21 > 0xF )
      {
        v17 = (void *)v19[1];
        if ( v21 + 1 >= 0x1000 )
        {
          v17 = *(void **)(v19[1] - 8LL);
          if ( (unsigned __int64)(v19[1] - (_QWORD)v17 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v17);
      }
      *(_QWORD *)&v1 = v1 + 24;
      if ( (_QWORD)v1 == *((_QWORD *)&v1 + 1) )
        return sub_1E5DCD8AFC0(&v29);
    }
    sub_1E5DCE7DD50(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
LABEL_25:
    sub_1E5DCE7E380(&unk_1E5DD76E380, "[outgoing] replay sent", 0);
    goto LABEL_26;
  }
  return sub_1E5DCD8AFC0(&v29);
}

