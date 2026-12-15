// RVA 0x47450  EA 0x1E5DCC47450  size 887
// name sub_1E5DCC47450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC47450(__int64 a1, int a2, __int64 *a3, __int64 a4)
{
  unsigned int v7; // esi
  __int64 *v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  _BYTE *v11; // rcx
  void *v12; // rcx
  __m128i v13; // xmm0
  void *v14; // rcx
  _BYTE *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rbx
  _QWORD *v18; // rax
  void *v19; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __m128i v24; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v25[2]; // [rsp+68h] [rbp-98h] BYREF
  __m128i v26; // [rsp+78h] [rbp-88h]
  __int128 v27; // [rsp+88h] [rbp-78h] BYREF
  __m128i si128; // [rsp+98h] [rbp-68h]
  _QWORD v29[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+C0h] [rbp-40h]
  _BYTE *v31; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v32; // [rsp+D8h] [rbp-28h]
  __int64 v33[3]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v34; // [rsp+100h] [rbp+0h]
  int v35; // [rsp+138h] [rbp+38h] BYREF

  v35 = a2;
  v27 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v27) = 0;
  v7 = (unsigned int)sub_1E5DCC3E3C0((unsigned __int64 *)&v31, (__int64)a3);
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  v22 = 0x72655F6573726170LL;
  v23 = 7499634;
  v8 = sub_1E5DCC17160(v33, 101);
  LOBYTE(v35) = 46;
  sub_1E5DCC41630(v25, v9, &v22, (char *)&v35, v8);
  if ( v34 > 0xF )
  {
    v11 = (_BYTE *)v33[0];
    if ( v34 + 1 >= 0x1000 )
    {
      v11 = *(_BYTE **)(v33[0] - 8);
      if ( (unsigned __int64)(v33[0] - (_QWORD)v11 - 8) > 0x1F )
        goto LABEL_29;
    }
    sub_1E5DD09C290(v11);
  }
  sub_1E5DCC49930((unsigned int)v29, (unsigned int)v25, v10, v7, v21, (__int64)&v27, a4);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v25[0];
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v25[0] - 8);
      if ( v25[0] - (unsigned __int64)v12 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_31;
      }
    }
    sub_1E5DD09C290(v12);
  }
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v26 = v13;
  LOBYTE(v25[0]) = 0;
  if ( v24.m128i_i64[1] <= 0xFuLL )
    goto LABEL_13;
  v14 = (void *)v22;
  if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
  {
    v14 = *(void **)(v22 - 8);
    if ( (unsigned __int64)(v22 - (_QWORD)v14 - 8) > 0x1F )
    {
LABEL_31:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_32;
    }
  }
  sub_1E5DD09C290(v14);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_13:
  if ( v32.m128i_i64[1] <= 0xFuLL )
    goto LABEL_17;
  v15 = v31;
  if ( (unsigned __int64)(v32.m128i_i64[1] + 1) >= 0x1000 )
  {
    v15 = *((_BYTE **)v31 - 1);
    if ( (unsigned __int64)(v31 - v15 - 8) > 0x1F )
    {
LABEL_32:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_33;
    }
  }
  sub_1E5DD09C290(v15);
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
LABEL_17:
  v32 = v13;
  LOBYTE(v31) = 0;
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_21;
  v16 = (void *)v27;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v16 = *(void **)(v27 - 8);
    if ( (unsigned __int64)(v27 - (_QWORD)v16 - 8) > 0x1F )
    {
LABEL_33:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCC477C6LL);
    }
  }
  sub_1E5DD09C290(v16);
LABEL_21:
  v17 = *a3;
  v18 = v29;
  if ( v30 > 0xF )
    v18 = (_QWORD *)v29[0];
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::exception::`vftable';
  *(_DWORD *)(a1 + 24) = 101;
  *(_QWORD *)(a1 + 32) = &std::exception::`vftable';
  *(_OWORD *)(a1 + 40) = 0;
  v22 = (__int64)v18;
  LOBYTE(v23) = 1;
  sub_1E5DD0BD930(&v22);
  *(_QWORD *)(a1 + 32) = &std::runtime_error::`vftable';
  *(_QWORD *)a1 = &nlohmann::json_abi_v3_11_2::detail::parse_error::`vftable';
  *(_QWORD *)(a1 + 56) = v17;
  if ( v30 > 0xF )
  {
    v19 = (void *)v29[0];
    if ( v30 + 1 < 0x1000 || (v19 = *(void **)(v29[0] - 8LL), (unsigned __int64)(v29[0] - (_QWORD)v19 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v19);
      return a1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_29:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return a1;
}

