// RVA 0x368900  size 705 B  kind function
// class -
// symbol sub_1E5DCF68900  category unclassified
// body is Hex-Rays output, unmodified: 00368900.c
// RVA 0x368900  EA 0x1E5DCF68900  size 705
// name sub_1E5DCF68900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF68900(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rbx
  char v6; // r14
  void (__fastcall ***v7)(_QWORD, __int64); // rax
  void (__fastcall ***v8)(_QWORD, __int64); // rax
  __int64 v9; // rsi
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // r15
  _BYTE *v14; // xmm1_8
  __m128i v15; // xmm2
  _OWORD *v16; // r12
  _BYTE *v17; // rsi
  unsigned __int64 v18; // r13
  __int64 v19; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-98h] BYREF
  __int64 v27; // [rsp+28h] [rbp-90h]
  int v28; // [rsp+30h] [rbp-88h]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-80h] BYREF
  __m128i v30; // [rsp+48h] [rbp-70h]
  _OWORD v31[2]; // [rsp+58h] [rbp-60h] BYREF
  char v32; // [rsp+78h] [rbp-40h]

  v2 = a1;
  v26 = a1;
  v3 = nullptr;
  v28 = 0;
  if ( a2 )
  {
    v4 = *(_QWORD *)(a2 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = v4;
    v27 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v6 = 20;
  }
  else
  {
    LOBYTE(a1) = 1;
    v5 = sub_1E5DD09FDC8(a1);
    v27 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = 16;
    if ( v5 )
    {
      v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      if ( v7 )
        (**v7)(v7, 1);
    }
    v4 = v27;
  }
  if ( (v6 & 4) != 0 )
  {
    if ( v4 )
    {
      v8 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( v8 )
        (**v8)(v8, 1);
    }
  }
  v9 = sub_1E5DCC21D70((__int64)&v26);
  v10 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v10 )
    (**v10)(v10, 1);
  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, lpMem);
  if ( v30.m128i_i64[0] )
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
  else
    v13 = 0;
  v14 = lpMem[0];
  v31[0] = *(_OWORD *)lpMem;
  v15 = v30;
  v31[1] = v30;
  v32 = v13;
  v30.m128i_i64[0] = 0;
  v30.m128i_i64[1] = 15;
  LOBYTE(lpMem[0]) = 0;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  v16 = v31;
  v17 = v14;
  v18 = _mm_srli_si128(v15, 8).m128i_u64[0];
  if ( v18 > 0xF )
    v16 = v14;
  v19 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v15.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
    std::_Xlength_error();
  if ( v15.m128i_i64[0] <= 0xFuLL )
  {
    *(_QWORD *)(v2 + 16) = v15.m128i_i64[0];
    *(_QWORD *)(v2 + 24) = 15;
    *(_OWORD *)v2 = *v16;
    goto LABEL_33;
  }
  if ( (v15.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v19 = v15.m128i_i64[0] | 0xF;
    if ( (v15.m128i_i64[0] | 0xFuLL) < 0x16 )
      v19 = 22;
    v24 = v19 + 1;
    if ( (unsigned __int64)(v19 + 1) < 0x1000 )
    {
      if ( v19 != -1 )
        v3 = (_QWORD *)sub_1E5DD09BEE4(v24);
      goto LABEL_32;
    }
    v20 = v19 + 40;
    if ( v19 + 40 < (unsigned __int64)(v19 + 1) )
      sub_1E5DCC05B10(v24, v11);
  }
  else
  {
    v20 = 0x8000000000000027uLL;
  }
  v21 = sub_1E5DD09BEE4(v20);
  if ( !v21 )
    sub_1E5DD0C1FF4(v23, v22);
  v3 = (_QWORD *)((v21 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v3 - 1) = v21;
LABEL_32:
  *(_QWORD *)v2 = v3;
  *(_QWORD *)(v2 + 16) = v15.m128i_i64[0];
  *(_QWORD *)(v2 + 24) = v19;
  memmove(v3, v16, v15.m128i_i64[0] + 1);
LABEL_33:
  *(_BYTE *)(v2 + 32) = v13;
  if ( v18 > 0xF )
  {
    if ( v18 + 1 >= 0x1000 )
    {
      v17 = *((_BYTE **)v14 - 1);
      if ( (unsigned __int64)(v14 - v17 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v12, v18 + 40);
    }
    operator_delete(v17);
  }
  return v2;
}

