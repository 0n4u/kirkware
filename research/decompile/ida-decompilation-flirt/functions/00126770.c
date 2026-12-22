// RVA 0x126770  EA 0x1E5DCD26770  size 1129
// name sub_1E5DCD26770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD26770()
{
  int v0; // edi
  __m128i si128; // xmm6
  int v2; // eax
  __int64 v3; // rbx
  void *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  _QWORD *v7; // rdx
  __int64 v8; // rbx
  char v9; // bl
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  unsigned __int64 v14; // xmm0_8
  void *v15; // rcx
  unsigned __int64 v16; // xmm0_8
  void *v17; // rcx
  unsigned __int64 v18; // xmm6_8
  void *v19; // rcx
  __int128 v20; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v21; // [rsp+48h] [rbp-C0h]
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v23; // [rsp+68h] [rbp-A0h]
  __int128 v24; // [rsp+78h] [rbp-90h] BYREF
  __m128i v25; // [rsp+88h] [rbp-80h]
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  __m128i v27; // [rsp+A8h] [rbp-60h]
  _QWORD v28[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v29[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v30[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v31[48]; // [rsp+118h] [rbp+10h] BYREF

  if ( !byte_1E5DD3EA0BC )
  {
    v0 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v20 = 0;
      v21 = si128;
      LOBYTE(v20) = 0;
      v22 = 0;
      v23 = si128;
      LOBYTE(v22) = 0;
      v24 = 0;
      v25 = si128;
      LOBYTE(v24) = 0;
      v26 = 0;
      v27 = si128;
      LOBYTE(v26) = 0;
      __ExceptionPtrDestroy(&unk_1E5DD2FA130);
      if ( v2 )
        std::_Throw_Cpp_error(5);
      if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
      {
        dword_1E5DD2FA17C = 2147483646;
        std::_Throw_Cpp_error(6);
      }
      if ( !qword_1E5DD769810 )
        break;
      v3 = *((_QWORD *)qword_1E5DD7697F8 + (qword_1E5DD769808 & (qword_1E5DD769800 - 1)));
      if ( &v20 != (__int128 *)v3 )
      {
        v4 = *((void **)qword_1E5DD7697F8 + (qword_1E5DD769808 & (qword_1E5DD769800 - 1)));
        if ( *(_QWORD *)(v3 + 24) > 0xFu )
          v4 = *(void **)v3;
        sub_1E5DCC2A700((void **)&v20, v4, *(_QWORD *)(v3 + 16));
      }
      v5 = (_QWORD *)(v3 + 32);
      if ( &v22 != (__int128 *)(v3 + 32) )
      {
        if ( *(_QWORD *)(v3 + 56) > 0xFu )
          v5 = (_QWORD *)*v5;
        sub_1E5DCC2A700((void **)&v22, v5, *(_QWORD *)(v3 + 48));
      }
      v6 = (_QWORD *)(v3 + 64);
      if ( &v24 != (__int128 *)(v3 + 64) )
      {
        if ( *(_QWORD *)(v3 + 88) > 0xFu )
          v6 = (_QWORD *)*v6;
        sub_1E5DCC2A700((void **)&v24, v6, *(_QWORD *)(v3 + 80));
      }
      v7 = (_QWORD *)(v3 + 96);
      if ( &v26 != (__int128 *)(v3 + 96) )
      {
        if ( *(_QWORD *)(v3 + 120) > 0xFu )
          v7 = (_QWORD *)*v7;
        sub_1E5DCC2A700((void **)&v26, v7, *(_QWORD *)(v3 + 112));
      }
      v8 = *((_QWORD *)qword_1E5DD7697F8 + (qword_1E5DD769808 & (qword_1E5DD769800 - 1)));
      sub_1E5DCC10CE0(v8 + 96);
      sub_1E5DCC10CE0(v8 + 64);
      sub_1E5DCC10CE0(v8 + 32);
      sub_1E5DCC10CE0(v8);
      if ( --qword_1E5DD769810 )
        ++qword_1E5DD769808;
      else
        qword_1E5DD769808 = 0;
      v9 = sub_1E5DCD25F90((__int64)&v20);
      Mtx_unlock((_Mtx_t)&unk_1E5DD2FA130);
      if ( v9 && byte_1E5DD2F9E5C )
      {
        sub_1E5DCC0F400((__int64)v28, (__int64)&v20);
        sub_1E5DCC0F400((__int64)v29, (__int64)&v22);
        sub_1E5DCC0F400((__int64)v30, (__int64)&v24);
        sub_1E5DCC0F400((__int64)v31, (__int64)&v26);
        sub_1E5DCD24100(v28);
      }
      if ( v27.m128i_i64[1] > 0xFuLL )
      {
        v10 = (void *)v26;
        if ( (unsigned __int64)(v27.m128i_i64[1] + 1) >= 0x1000 )
        {
          v10 = *(void **)(v26 - 8);
          if ( (unsigned __int64)(v26 - (_QWORD)v10 - 8) > 0x1F )
            goto LABEL_60;
        }
        j_j_j__free_base(v10);
      }
      if ( v25.m128i_i64[1] > 0xFuLL )
      {
        v11 = (void *)v24;
        if ( (unsigned __int64)(v25.m128i_i64[1] + 1) >= 0x1000 )
        {
          v11 = *(void **)(v24 - 8);
          if ( (unsigned __int64)(v24 - (_QWORD)v11 - 8) > 0x1F )
            goto LABEL_60;
        }
        j_j_j__free_base(v11);
      }
      if ( v23.m128i_i64[1] > 0xFuLL )
      {
        v12 = (void *)v22;
        if ( (unsigned __int64)(v23.m128i_i64[1] + 1) >= 0x1000 )
        {
          v12 = *(void **)(v22 - 8);
          if ( (unsigned __int64)(v22 - (_QWORD)v12 - 8) > 0x1F )
            goto LABEL_60;
        }
        j_j_j__free_base(v12);
      }
      if ( v21.m128i_i64[1] > 0xFuLL )
      {
        v13 = (void *)v20;
        if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
        {
          v13 = *(void **)(v20 - 8);
          if ( (unsigned __int64)(v20 - (_QWORD)v13 - 8) > 0x1F )
            goto LABEL_60;
        }
        j_j_j__free_base(v13);
      }
      if ( ++v0 >= 1000 )
        return;
    }
    Mtx_unlock((_Mtx_t)&unk_1E5DD2FA130);
    v14 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v14 > 0xF )
    {
      v15 = (void *)v24;
      if ( v14 + 1 >= 0x1000 )
      {
        v15 = *(void **)(v24 - 8);
        if ( (unsigned __int64)(v24 - (_QWORD)v15 - 8) > 0x1F )
          goto LABEL_60;
      }
      j_j_j__free_base(v15);
    }
    v16 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v16 > 0xF )
    {
      v17 = (void *)v22;
      if ( v16 + 1 >= 0x1000 )
      {
        v17 = *(void **)(v22 - 8);
        if ( (unsigned __int64)(v22 - (_QWORD)v17 - 8) > 0x1F )
          goto LABEL_60;
      }
      j_j_j__free_base(v17);
    }
    v18 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v18 > 0xF )
    {
      v19 = (void *)v20;
      if ( v18 + 1 < 0x1000 || (v19 = *(void **)(v20 - 8), (unsigned __int64)(v20 - (_QWORD)v19 - 8) <= 0x1F) )
      {
        j_j_j__free_base(v19);
        return;
      }
LABEL_60:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
  }
}

