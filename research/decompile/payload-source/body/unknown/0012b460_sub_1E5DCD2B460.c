// RVA 0x12b460  size 1029 B  kind function
// class -
// symbol sub_1E5DCD2B460  category unknown
// body is Hex-Rays output, unmodified: 0012b460.c
// RVA 0x12B460  EA 0x1E5DCD2B460  size 1029
// name sub_1E5DCD2B460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2B460(__int64 *a1)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // r15d
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r14
  __m128i si128; // xmm6
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // bl
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h]
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+70h] [rbp-90h] BYREF
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-70h] BYREF
  __m128i v24; // [rsp+A0h] [rbp-60h]
  __int128 v25; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  _QWORD v28[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v29[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v30[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v31[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v32; // [rsp+1A8h] [rbp+A8h] BYREF

  if ( *a1 == a1[1] )
  {
    sub_1E5DCD2BFC0(a1);
    return 0;
  }
  else
  {
    v25 = 0;
    v26 = 0;
    v27 = 15;
    LOBYTE(v25) = 0;
    sub_1E5DCD26BE0((__int64)&v25);
    if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA130) )
      sub_1E5DD0A0268(5);
    if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
    {
      dword_1E5DD2FA17C = 2147483646;
      sub_1E5DD0A0268(6);
    }
    sub_1E5DCD2C9A0(&qword_1E5DD7697F0);
    sub_1E5DCD2BF40(&dword_1E5DD76B4A0);
    v3 = qword_1E5DD76B490;
    v4 = qword_1E5DD76B488;
    if ( qword_1E5DD76B488 != qword_1E5DD76B490 )
    {
      do
      {
        std::string::_Tidy_deallocate(v4);
        v4 += 32;
      }
      while ( v4 != v3 );
      qword_1E5DD76B490 = qword_1E5DD76B488;
    }
    sub_1E5DCC29BF0(&qword_1E5DD769820);
    sub_1E5DD0A02D0(&unk_1E5DD2FA130);
    v5 = 0;
    v6 = 0;
    v7 = *a1;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 5) )
    {
      v8 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      do
      {
        v17 = *(_OWORD *)(v7 + v8);
        v18 = *(_OWORD *)(v7 + v8 + 16);
        *(_QWORD *)(v7 + v8 + 24) = 15;
        *(_BYTE *)(v7 + v8) = 0;
        *(_QWORD *)(v7 + v8 + 16) = 0;
        v10 = *a1;
        v19 = *(_OWORD *)(*a1 + v8 + 32);
        v20 = *(_OWORD *)(v10 + v8 + 48);
        *(_QWORD *)(v10 + v8 + 56) = 15;
        *(_BYTE *)(v10 + v8 + 32) = 0;
        *(_QWORD *)(v10 + v8 + 48) = 0;
        v11 = *a1;
        v21 = *(_OWORD *)(*a1 + v8 + 64);
        v22 = *(_OWORD *)(v11 + v8 + 80);
        *(_BYTE *)(v11 + v8 + 64) = 0;
        *(_QWORD *)(v11 + v8 + 80) = 0;
        *(_QWORD *)(v11 + v8 + 88) = 15;
        v23 = 0;
        v24 = si128;
        LOBYTE(v23) = 0;
        v32 = (__int64)&unk_1E5DD2FA130;
        if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA130) )
          sub_1E5DD0A0268(5);
        if ( dword_1E5DD2FA17C == 0x7FFFFFFF )
        {
          dword_1E5DD2FA17C = 2147483646;
          sub_1E5DD0A0268(6);
        }
        v12 = sub_1E5DCD25F90((__int64)&v17);
        sub_1E5DD0A02D0(&unk_1E5DD2FA130);
        if ( v12 )
        {
          v32 = (__int64)v28;
          sub_1E5DCC0F400((__int64)v28, (__int64)&v17);
          sub_1E5DCC0F400((__int64)v29, (__int64)&v19);
          sub_1E5DCC0F400((__int64)v30, (__int64)&v21);
          sub_1E5DCC0F400((__int64)v31, (__int64)&v23);
          sub_1E5DCD24100(v28);
          ++v5;
        }
        if ( (v6 & 0x1F) == 0x1F )
        {
          v32 = 1;
          sub_1E5DCD2BDA0(&v32);
        }
        if ( v24.m128i_i64[1] > 0xFuLL )
        {
          v13 = (void *)v23;
          if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
          {
            v13 = *(void **)(v23 - 8);
            if ( (unsigned __int64)(v23 - (_QWORD)v13 - 8) > 0x1F )
LABEL_38:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v13);
        }
        if ( *((_QWORD *)&v22 + 1) > 0xFu )
        {
          v14 = (void *)v21;
          if ( (unsigned __int64)(*((_QWORD *)&v22 + 1) + 1LL) >= 0x1000 )
          {
            v14 = *(void **)(v21 - 8);
            if ( (unsigned __int64)(v21 - (_QWORD)v14 - 8) > 0x1F )
              goto LABEL_38;
          }
          operator_delete(v14);
        }
        if ( *((_QWORD *)&v20 + 1) > 0xFu )
        {
          v15 = (void *)v19;
          if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
          {
            v15 = *(void **)(v19 - 8);
            if ( (unsigned __int64)(v19 - (_QWORD)v15 - 8) > 0x1F )
              goto LABEL_38;
          }
          operator_delete(v15);
        }
        if ( *((_QWORD *)&v18 + 1) > 0xFu )
        {
          v16 = (void *)v17;
          if ( (unsigned __int64)(*((_QWORD *)&v18 + 1) + 1LL) >= 0x1000 )
          {
            v16 = *(void **)(v17 - 8);
            if ( (unsigned __int64)(v17 - (_QWORD)v16 - 8) > 0x1F )
              goto LABEL_38;
          }
          operator_delete(v16);
        }
        ++v6;
        v8 += 96;
        v7 = *a1;
      }
      while ( v6 < 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 5) );
    }
    sub_1E5DCD2BFC0(a1);
    return v5;
  }
}

