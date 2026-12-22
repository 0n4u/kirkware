// RVA 0x126770  size 1129 B  kind function
// class -
// symbol sub_1E5DCD26770  category unclassified
// body is Hex-Rays output, unmodified: 00126770.c
// RVA 0x126770  EA 0x1E5DCD26770  size 1129
// name sub_1E5DCD26770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD26770()
{
  int v0; // edi
  __m128i si128; // xmm6
  __int64 v2; // rbx
  const void *v3; // rdx
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  __int64 v7; // rbx
  char v8; // bl
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // xmm0_8
  void *v14; // rcx
  unsigned __int64 v15; // xmm0_8
  void *v16; // rcx
  unsigned __int64 v17; // xmm6_8
  void *v18; // rcx
  __int128 v19; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v20; // [rsp+48h] [rbp-C0h]
  __int128 v21; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v22; // [rsp+68h] [rbp-A0h]
  __int128 v23; // [rsp+78h] [rbp-90h] BYREF
  __m128i v24; // [rsp+88h] [rbp-80h]
  __int128 v25; // [rsp+98h] [rbp-70h] BYREF
  __m128i v26; // [rsp+A8h] [rbp-60h]
  _QWORD v27[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v28[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v29[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v30[48]; // [rsp+118h] [rbp+10h] BYREF

  if ( !byte_1E5DD3EA0BC )
  {
    v0 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v19 = 0;
      v20 = si128;
      LOBYTE(v19) = 0;
      v21 = 0;
      v22 = si128;
      LOBYTE(v21) = 0;
      v23 = 0;
      v24 = si128;
      LOBYTE(v23) = 0;
      v25 = 0;
      v26 = si128;
      LOBYTE(v25) = 0;
      if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA130) )
        sub_1E5DD0A0268(5);
      if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
      {
        dword_1E5DD2FA17C = 2147483646;
        sub_1E5DD0A0268(6);
      }
      if ( !qword_1E5DD769810 )
        break;
      v2 = *(_QWORD *)(qword_1E5DD7697F8 + 8 * (qword_1E5DD769808 & (qword_1E5DD769800 - 1)));
      if ( &v19 != (__int128 *)v2 )
      {
        v3 = *(const void **)(qword_1E5DD7697F8 + 8 * (qword_1E5DD769808 & (qword_1E5DD769800 - 1)));
        if ( *(_QWORD *)(v2 + 24) > 0xFu )
          v3 = *(const void **)v2;
        sub_1E5DCC2A700((__int64)&v19, v3, *(_QWORD *)(v2 + 16));
      }
      v4 = (_QWORD *)(v2 + 32);
      if ( &v21 != (__int128 *)(v2 + 32) )
      {
        if ( *(_QWORD *)(v2 + 56) > 0xFu )
          v4 = (_QWORD *)*v4;
        sub_1E5DCC2A700((__int64)&v21, v4, *(_QWORD *)(v2 + 48));
      }
      v5 = (_QWORD *)(v2 + 64);
      if ( &v23 != (__int128 *)(v2 + 64) )
      {
        if ( *(_QWORD *)(v2 + 88) > 0xFu )
          v5 = (_QWORD *)*v5;
        sub_1E5DCC2A700((__int64)&v23, v5, *(_QWORD *)(v2 + 80));
      }
      v6 = (_QWORD *)(v2 + 96);
      if ( &v25 != (__int128 *)(v2 + 96) )
      {
        if ( *(_QWORD *)(v2 + 120) > 0xFu )
          v6 = (_QWORD *)*v6;
        sub_1E5DCC2A700((__int64)&v25, v6, *(_QWORD *)(v2 + 112));
      }
      v7 = *(_QWORD *)(qword_1E5DD7697F8 + 8 * (qword_1E5DD769808 & (qword_1E5DD769800 - 1)));
      std::string::_Tidy_deallocate(v7 + 96);
      std::string::_Tidy_deallocate(v7 + 64);
      std::string::_Tidy_deallocate(v7 + 32);
      std::string::_Tidy_deallocate(v7);
      if ( --qword_1E5DD769810 )
        ++qword_1E5DD769808;
      else
        qword_1E5DD769808 = 0;
      v8 = sub_1E5DCD25F90((__int64)&v19);
      sub_1E5DD0A02D0(&unk_1E5DD2FA130);
      if ( v8 && byte_1E5DD2F9E5C )
      {
        sub_1E5DCC0F400((__int64)v27, (__int64)&v19);
        sub_1E5DCC0F400((__int64)v28, (__int64)&v21);
        sub_1E5DCC0F400((__int64)v29, (__int64)&v23);
        sub_1E5DCC0F400((__int64)v30, (__int64)&v25);
        sub_1E5DCD24100(v27);
      }
      if ( v26.m128i_i64[1] > 0xFuLL )
      {
        v9 = (void *)v25;
        if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
        {
          v9 = *(void **)(v25 - 8);
          if ( (unsigned __int64)(v25 - (_QWORD)v9 - 8) > 0x1F )
            goto LABEL_60;
        }
        operator_delete(v9);
      }
      if ( v24.m128i_i64[1] > 0xFuLL )
      {
        v10 = (void *)v23;
        if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
        {
          v10 = *(void **)(v23 - 8);
          if ( (unsigned __int64)(v23 - (_QWORD)v10 - 8) > 0x1F )
            goto LABEL_60;
        }
        operator_delete(v10);
      }
      if ( v22.m128i_i64[1] > 0xFuLL )
      {
        v11 = (void *)v21;
        if ( (unsigned __int64)(v22.m128i_i64[1] + 1) >= 0x1000 )
        {
          v11 = *(void **)(v21 - 8);
          if ( (unsigned __int64)(v21 - (_QWORD)v11 - 8) > 0x1F )
            goto LABEL_60;
        }
        operator_delete(v11);
      }
      if ( v20.m128i_i64[1] > 0xFuLL )
      {
        v12 = (void *)v19;
        if ( (unsigned __int64)(v20.m128i_i64[1] + 1) >= 0x1000 )
        {
          v12 = *(void **)(v19 - 8);
          if ( (unsigned __int64)(v19 - (_QWORD)v12 - 8) > 0x1F )
            goto LABEL_60;
        }
        operator_delete(v12);
      }
      if ( ++v0 >= 1000 )
        return;
    }
    sub_1E5DD0A02D0(&unk_1E5DD2FA130);
    v13 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v13 > 0xF )
    {
      v14 = (void *)v23;
      if ( v13 + 1 >= 0x1000 )
      {
        v14 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v14 - 8) > 0x1F )
          goto LABEL_60;
      }
      operator_delete(v14);
    }
    v15 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v15 > 0xF )
    {
      v16 = (void *)v21;
      if ( v15 + 1 >= 0x1000 )
      {
        v16 = *(void **)(v21 - 8);
        if ( (unsigned __int64)(v21 - (_QWORD)v16 - 8) > 0x1F )
          goto LABEL_60;
      }
      operator_delete(v16);
    }
    v17 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v17 > 0xF )
    {
      v18 = (void *)v19;
      if ( v17 + 1 < 0x1000 || (v18 = *(void **)(v19 - 8), (unsigned __int64)(v19 - (_QWORD)v18 - 8) <= 0x1F) )
      {
        operator_delete(v18);
        return;
      }
LABEL_60:
      invalid_parameter_noinfo_noreturn();
    }
  }
}

