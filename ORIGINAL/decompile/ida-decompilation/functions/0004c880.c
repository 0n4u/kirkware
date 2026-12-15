// RVA 0x4C880  EA 0x1E5DCC4C880  size 719
// name sub_1E5DCC4C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4C880(__int64 a1, int a2, _QWORD *a3)
{
  __int64 *v5; // rax
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  unsigned __int64 *v11; // rax
  void *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h]
  __m128i v16; // [rsp+40h] [rbp-49h]
  unsigned __int64 v17[2]; // [rsp+58h] [rbp-31h] BYREF
  __m128i v18; // [rsp+68h] [rbp-21h]
  __int128 v19; // [rsp+78h] [rbp-11h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h]
  unsigned __int64 v21[3]; // [rsp+98h] [rbp+Fh] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+27h]
  __int64 v23[3]; // [rsp+B8h] [rbp+2Fh] BYREF
  unsigned __int64 v24; // [rsp+D0h] [rbp+47h]
  int v25; // [rsp+F8h] [rbp+6Fh] BYREF

  v25 = a2;
  v19 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v19) = 0;
  v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v14 = 0x72655F726568746FLL;
  v15 = 7499634;
  v5 = sub_1E5DCC17160(v23, 500);
  LOBYTE(v25) = 46;
  sub_1E5DCC41630(v17, v6, &v14, (char *)&v25, v5);
  if ( v24 > 0xF )
  {
    v7 = (_BYTE *)v23[0];
    if ( v24 + 1 >= 0x1000 )
    {
      v7 = *(_BYTE **)(v23[0] - 8);
      if ( (unsigned __int64)(v23[0] - (_QWORD)v7 - 8) > 0x1F )
        goto LABEL_25;
    }
    sub_1E5DD09C290(v7);
  }
  sub_1E5DCC45F00(v21, v17, &v19, a3);
  if ( v18.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v17[0];
    if ( (unsigned __int64)(v18.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v17[0] - 8);
      if ( v17[0] - (unsigned __int64)v8 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_27;
      }
    }
    sub_1E5DD09C290(v8);
  }
  v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v17[0]) = 0;
  if ( v16.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v9 = (void *)v14;
  if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
  {
    v9 = *(void **)(v14 - 8);
    if ( (unsigned __int64)(v14 - (_QWORD)v9 - 8) > 0x1F )
    {
LABEL_27:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_28;
    }
  }
  sub_1E5DD09C290(v9);
LABEL_13:
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v10 = (void *)v19;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = *(void **)(v19 - 8);
    if ( (unsigned __int64)(v19 - (_QWORD)v10 - 8) > 0x1F )
    {
LABEL_28:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCC4CB4ELL);
    }
  }
  sub_1E5DD09C290(v10);
LABEL_17:
  v11 = v21;
  if ( v22 > 0xF )
    v11 = (unsigned __int64 *)v21[0];
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::exception::`vftable';
  *(_DWORD *)(a1 + 24) = 500;
  *(_QWORD *)(a1 + 32) = &std::exception::`vftable';
  *(_OWORD *)(a1 + 40) = 0;
  v14 = (__int64)v11;
  LOBYTE(v15) = 1;
  sub_1E5DD0BD930(&v14);
  *(_QWORD *)(a1 + 32) = &std::runtime_error::`vftable';
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::other_error::`vftable';
  if ( v22 > 0xF )
  {
    v12 = (void *)v21[0];
    if ( v22 + 1 < 0x1000 || (v12 = *(void **)(v21[0] - 8), v21[0] - (unsigned __int64)v12 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v12);
      return a1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_25:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return a1;
}

