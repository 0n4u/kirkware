// RVA 0x12B460  EA 0x1E5DCD2B460  size 1029
// name sub_1E5DCD2B460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2B460(__int64 *a1)
{
  int v3; // eax
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int v6; // r15d
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r14
  __m128i si128; // xmm6
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  char v14; // bl
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h] BYREF
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h] BYREF
  __m128i v26; // [rsp+A0h] [rbp-60h]
  __int128 v27; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  _QWORD v30[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v32[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v33[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v34; // [rsp+1A8h] [rbp+A8h] BYREF

  if ( *a1 == a1[1] )
  {
    sub_1E5DCD2BFC0(a1);
    return 0;
  }
  else
  {
    v27 = 0;
    v28 = 0;
    v29 = 15;
    LOBYTE(v27) = 0;
    sub_1E5DCD26BE0((__int64)&v27);
    __ExceptionPtrDestroy(&unk_1E5DD2FA130);
    if ( v3 )
      std::_Throw_Cpp_error(5);
    if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
    {
      dword_1E5DD2FA17C = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    sub_1E5DCD2C9A0(&qword_1E5DD7697F0);
    sub_1E5DCD2BF40(&dword_1E5DD76B4A0);
    v4 = qword_1E5DD76B490;
    v5 = qword_1E5DD76B488;
    if ( qword_1E5DD76B488 != qword_1E5DD76B490 )
    {
      do
      {
        sub_1E5DCC10CE0(v5);
        v5 += 32;
      }
      while ( v5 != v4 );
      qword_1E5DD76B490 = qword_1E5DD76B488;
    }
    sub_1E5DCC29BF0(&qword_1E5DD769820);
    Mtx_unlock((_Mtx_t)&unk_1E5DD2FA130);
    v6 = 0;
    v7 = 0;
    v8 = *a1;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 5) )
    {
      v9 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      do
      {
        v19 = *(_OWORD *)(v8 + v9);
        v20 = *(_OWORD *)(v8 + v9 + 16);
        *(_QWORD *)(v8 + v9 + 24) = 15;
        *(_BYTE *)(v8 + v9) = 0;
        *(_QWORD *)(v8 + v9 + 16) = 0;
        v11 = *a1;
        v21 = *(_OWORD *)(*a1 + v9 + 32);
        v22 = *(_OWORD *)(v11 + v9 + 48);
        *(_QWORD *)(v11 + v9 + 56) = 15;
        *(_BYTE *)(v11 + v9 + 32) = 0;
        *(_QWORD *)(v11 + v9 + 48) = 0;
        v12 = *a1;
        v23 = *(_OWORD *)(*a1 + v9 + 64);
        v24 = *(_OWORD *)(v12 + v9 + 80);
        *(_BYTE *)(v12 + v9 + 64) = 0;
        *(_QWORD *)(v12 + v9 + 80) = 0;
        *(_QWORD *)(v12 + v9 + 88) = 15;
        v25 = 0;
        v26 = si128;
        LOBYTE(v25) = 0;
        v34 = (__int64)&unk_1E5DD2FA130;
        __ExceptionPtrDestroy(&unk_1E5DD2FA130);
        if ( v13 )
          std::_Throw_Cpp_error(5);
        if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
        {
          dword_1E5DD2FA17C = 2147483646;
          std::_Throw_Cpp_error(6);
        }
        v14 = sub_1E5DCD25F90((__int64)&v19);
        Mtx_unlock((_Mtx_t)&unk_1E5DD2FA130);
        if ( v14 )
        {
          v34 = (__int64)v30;
          sub_1E5DCC0F400((__int64)v30, (__int64)&v19);
          sub_1E5DCC0F400((__int64)v31, (__int64)&v21);
          sub_1E5DCC0F400((__int64)v32, (__int64)&v23);
          sub_1E5DCC0F400((__int64)v33, (__int64)&v25);
          sub_1E5DCD24100(v30);
          ++v6;
        }
        if ( (v7 & 0x1F) == 0x1F )
        {
          v34 = 1;
          sub_1E5DCD2BDA0(&v34);
        }
        if ( v26.m128i_i64[1] > 0xFuLL )
        {
          v15 = (void *)v25;
          if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
          {
            v15 = *(void **)(v25 - 8);
            if ( (unsigned __int64)(v25 - (_QWORD)v15 - 8) > 0x1F )
LABEL_38:
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v15);
        }
        if ( *((_QWORD *)&v24 + 1) > 0xFu )
        {
          v16 = (void *)v23;
          if ( (unsigned __int64)(*((_QWORD *)&v24 + 1) + 1LL) >= 0x1000 )
          {
            v16 = *(void **)(v23 - 8);
            if ( (unsigned __int64)(v23 - (_QWORD)v16 - 8) > 0x1F )
              goto LABEL_38;
          }
          j_j_j__free_base(v16);
        }
        if ( *((_QWORD *)&v22 + 1) > 0xFu )
        {
          v17 = (void *)v21;
          if ( (unsigned __int64)(*((_QWORD *)&v22 + 1) + 1LL) >= 0x1000 )
          {
            v17 = *(void **)(v21 - 8);
            if ( (unsigned __int64)(v21 - (_QWORD)v17 - 8) > 0x1F )
              goto LABEL_38;
          }
          j_j_j__free_base(v17);
        }
        if ( *((_QWORD *)&v20 + 1) > 0xFu )
        {
          v18 = (void *)v19;
          if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
          {
            v18 = *(void **)(v19 - 8);
            if ( (unsigned __int64)(v19 - (_QWORD)v18 - 8) > 0x1F )
              goto LABEL_38;
          }
          j_j_j__free_base(v18);
        }
        ++v7;
        v9 += 96;
        v8 = *a1;
      }
      while ( v7 < 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 5) );
    }
    sub_1E5DCD2BFC0(a1);
    return v6;
  }
}

