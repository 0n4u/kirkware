// RVA 0x127e30  size 947 B  kind function
// class -
// symbol sub_1E5DCD27E30  category unknown
// body is Hex-Rays output, unmodified: 00127e30.c
// RVA 0x127E30  EA 0x1E5DCD27E30  size 947
// name sub_1E5DCD27E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD27E30(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __m128i si128; // xmm6
  _QWORD *v7; // rax
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // ecx
  int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned int v17; // ecx
  unsigned __int64 v18; // rsi
  _QWORD *v19; // rax
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  _QWORD v28[2]; // [rsp+38h] [rbp-79h] BYREF
  __m128i v29; // [rsp+48h] [rbp-69h]
  _QWORD v30[2]; // [rsp+58h] [rbp-59h] BYREF
  __m128i v31; // [rsp+68h] [rbp-49h]
  __int128 v32; // [rsp+78h] [rbp-39h] BYREF
  __int128 v33; // [rsp+88h] [rbp-29h]
  _QWORD v34[3]; // [rsp+98h] [rbp-19h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-1h]
  char v36[16]; // [rsp+B8h] [rbp+7h] BYREF
  char v37[16]; // [rsp+C8h] [rbp+17h] BYREF
  char v38[32]; // [rsp+D8h] [rbp+27h] BYREF

  v4 = 0;
  v5 = a1[2];
  if ( v5 < 0x34 )
    return *(_QWORD *)(a2 + 16) != 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  while ( 1 )
  {
    v7 = a1;
    if ( a1[3] > 0xFu )
      v7 = (_QWORD *)*a1;
    sub_1E5DCD27BD0((__int64)v34, (__int64)v7 + v4);
    v8 = v4 + 16;
    v9 = a1;
    if ( a1[3] > 0xFu )
      v9 = (_QWORD *)*a1;
    sub_1E5DCD27BD0((__int64)v30, (__int64)v9 + v8);
    v10 = v8 + 16;
    v11 = a1;
    if ( a1[3] > 0xFu )
      v11 = (_QWORD *)*a1;
    sub_1E5DCD27BD0((__int64)v28, (__int64)v11 + v10);
    v12 = a1;
    v13 = a1[3];
    if ( v13 > 0xF )
      v12 = (_QWORD *)*a1;
    v14 = (*((unsigned __int8 *)v12 + v10 + 18)
         | (((*((unsigned __int8 *)v12 + v10 + 16) << 8) | *((unsigned __int8 *)v12 + v10 + 17)) << 8)) << 8;
    v15 = *((unsigned __int8 *)v12 + v10 + 19);
    v16 = v10 + 20;
    v17 = v15 | v14;
    if ( !v17 )
      break;
    v18 = v17 + v16;
    if ( v18 > v5 )
      break;
    v19 = a1;
    if ( v13 > 0xF )
      v19 = (_QWORD *)*a1;
    v32 = 0;
    v33 = 0;
    std::string::string(&v32, (char *)v19 + v16, v17);
    v4 = v18;
    sub_1E5DCD2C2B0(a2, v36, v34, &v32);
    sub_1E5DCD2C2B0(a2, v37, v30, &v32);
    sub_1E5DCD2C2B0(a2, v38, v28, &v32);
    if ( *((_QWORD *)&v33 + 1) > 0xFu )
    {
      v20 = (void *)v32;
      if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
      {
        v20 = *(void **)(v32 - 8);
        if ( (unsigned __int64)(v32 - (_QWORD)v20 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v20);
    }
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v21 = (void *)v28[0];
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v21 = *(void **)(v28[0] - 8LL);
        if ( (unsigned __int64)(v28[0] - (_QWORD)v21 - 8LL) > 0x1F )
          goto LABEL_48;
      }
      operator_delete(v21);
    }
    v29 = si128;
    LOBYTE(v28[0]) = 0;
    if ( v31.m128i_i64[1] > 0xFuLL )
    {
      v22 = (void *)v30[0];
      if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
      {
        v22 = *(void **)(v30[0] - 8LL);
        if ( (unsigned __int64)(v30[0] - (_QWORD)v22 - 8LL) > 0x1F )
          goto LABEL_49;
      }
      operator_delete(v22);
    }
    v31 = si128;
    LOBYTE(v30[0]) = 0;
    if ( v35 > 0xF )
    {
      v23 = (void *)v34[0];
      if ( v35 + 1 >= 0x1000 )
      {
        v23 = *(void **)(v34[0] - 8LL);
        if ( (unsigned __int64)(v34[0] - (_QWORD)v23 - 8LL) > 0x1F )
          goto LABEL_46;
      }
      operator_delete(v23);
    }
    if ( v18 + 52 > v5 )
      return *(_QWORD *)(a2 + 16) != 0;
  }
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v28[0];
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v28[0] - 8LL);
      if ( (unsigned __int64)(v28[0] - (_QWORD)v25 - 8LL) > 0x1F )
LABEL_48:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v25);
  }
  v29 = si128;
  LOBYTE(v28[0]) = 0;
  if ( v31.m128i_i64[1] > 0xFuLL )
  {
    v26 = (void *)v30[0];
    if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
    {
      v26 = *(void **)(v30[0] - 8LL);
      if ( (unsigned __int64)(v30[0] - (_QWORD)v26 - 8LL) > 0x1F )
LABEL_49:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v26);
  }
  v31 = si128;
  LOBYTE(v30[0]) = 0;
  if ( v35 > 0xF )
  {
    v27 = (void *)v34[0];
    if ( v35 + 1 >= 0x1000 )
    {
      v27 = *(void **)(v34[0] - 8LL);
      if ( (unsigned __int64)(v34[0] - (_QWORD)v27 - 8LL) > 0x1F )
LABEL_46:
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v27);
  }
  return 0;
}

