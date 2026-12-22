// RVA 0x82E00  EA 0x1E5DCC82E00  size 823
// name sub_1E5DCC82E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC82E00(__int64 a1)
{
  _QWORD *v2; // rax
  __int128 *v3; // rax
  CHAR *v4; // rax
  CHAR *v5; // rsi
  unsigned __int64 v6; // r9
  __int128 *v7; // r8
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rbx
  CHAR *v12; // rbx
  __int64 traits; // rax
  void *v14; // rcx
  void (__fastcall *v15)(__int64, _QWORD); // rbx
  unsigned __int8 v16; // al
  void *v17; // rcx
  void *v18; // rcx
  __m128i v20; // [rsp+30h] [rbp-89h] BYREF
  __int128 v21; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-69h]
  unsigned __int64 v23; // [rsp+58h] [rbp-61h]
  CHAR v24[16]; // [rsp+60h] [rbp-59h] BYREF
  __m128i si128; // [rsp+70h] [rbp-49h]
  _QWORD v26[3]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp-21h]
  __int64 WideCharStr[4]; // [rsp+A0h] [rbp-19h] BYREF
  __m128i v29[2]; // [rsp+C0h] [rbp+7h] BYREF
  __m128i v30[2]; // [rsp+E0h] [rbp+27h] BYREF

  sub_1E5DCC52D50(v26, a1, 1u);
  v21 = 0;
  *(_QWORD *)&v21 = sub_1E5DCC108E0(0x20u);
  v22 = 26;
  v23 = 31;
  strcpy((char *)v21, "C:\\secretservice\\workspace");
  v2 = v26;
  if ( v27 > 0xF )
    v2 = (_QWORD *)v26[0];
  v20.m128i_i64[0] = (__int64)v2;
  v20.m128i_i64[1] = v26[2];
  sub_1E5DCC881C0(v29, &v20, 0);
  v3 = &v21;
  if ( v23 > 0xF )
    v3 = (__int128 *)v21;
  v20.m128i_i64[0] = (__int64)v3;
  v20.m128i_i64[1] = v22;
  sub_1E5DCC881C0(v24, &v20, 0);
  sub_1E5DCC7B790(v30, (__int64)v24, v29);
  sub_1E5DCC877E0(v24);
  sub_1E5DCC877E0(v29);
  sub_1E5DCC7E220((__int64)WideCharStr, v30);
  v4 = sub_1E5DCC7AA90((const WCHAR *)WideCharStr, v24);
  v5 = v4;
  v6 = v22;
  v7 = &v21;
  if ( v23 > 0xF )
    v7 = (__int128 *)v21;
  v8 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) > 0xFu )
    v5 = *(CHAR **)v4;
  v9 = -1;
  if ( v22 )
  {
    if ( v22 <= v8 )
    {
      v10 = v8 - v22;
      v11 = -1;
      if ( v10 != -1 )
        v11 = v10;
      v12 = &v5[v22 + v11];
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v5,
                 v12,
                 v7);
      if ( (CHAR *)traits != v12 )
        v9 = traits - (_QWORD)v5;
    }
  }
  else if ( v8 != -1 )
  {
    v9 = *((_QWORD *)v4 + 2);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = *(void **)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(*(_QWORD *)v24 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v24 - (_QWORD)v14 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v24[0] = 0;
  if ( v9 )
  {
    qword_1E5DD3EA218(a1, "fs.makefolder, attempt to escape directory", v7, v6);
  }
  else
  {
    v15 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA598;
    v20.m128i_i32[0] = 0;
    v20.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    v16 = sub_1E5DCC7CFB0(WideCharStr, (__int64)&v20);
    if ( v20.m128i_i32[0] )
      sub_1E5DCC7C220((__int64)"create_directories", &v20, (__int64)WideCharStr);
    v15(a1, v16);
  }
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v30);
  if ( v23 > 0xF )
  {
    v17 = (void *)v21;
    if ( v23 + 1 >= 0x1000 )
    {
      v17 = *(void **)(v21 - 8);
      if ( (unsigned __int64)(v21 - (_QWORD)v17 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v17);
  }
  v22 = 0;
  v23 = 15;
  LOBYTE(v21) = 0;
  if ( v27 > 0xF )
  {
    v18 = (void *)v26[0];
    if ( v27 + 1 >= 0x1000 )
    {
      v18 = *(void **)(v26[0] - 8LL);
      if ( (unsigned __int64)(v26[0] - (_QWORD)v18 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v18);
  }
  return 0;
}

