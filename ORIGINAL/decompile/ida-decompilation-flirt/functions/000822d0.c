// RVA 0x822D0  EA 0x1E5DCC822D0  size 860
// name sub_1E5DCC822D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC822D0(__int64 a1)
{
  unsigned int v2; // r15d
  _QWORD *v3; // rax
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
  void (__fastcall *v15)(__int64, bool); // rbx
  _DWORD *v16; // rax
  int v17; // edx
  void *v18; // rcx
  void *v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v23; // [rsp+48h] [rbp-B8h]
  _QWORD *v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-A8h]
  CHAR v26[16]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  _QWORD v28[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  WCHAR WideCharStr[16]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v32[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v33[2]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = 1;
  sub_1E5DCC52D50(v28, a1, 1u);
  v21 = 0;
  *(_QWORD *)&v21 = sub_1E5DCC108E0(0x20u);
  v22 = 26;
  v23 = 31;
  strcpy((char *)v21, "C:\\secretservice\\workspace");
  v3 = v28;
  if ( v29 > 0xF )
    v3 = (_QWORD *)v28[0];
  v24 = v3;
  v25 = v28[2];
  sub_1E5DCC881C0(v32, &v24, 0);
  v24 = (_QWORD *)v21;
  v25 = v22;
  sub_1E5DCC881C0(v26, &v24, 0);
  sub_1E5DCC7B790(v33, (__int64)v26, v32);
  sub_1E5DCC877E0(v26);
  sub_1E5DCC877E0(v32);
  sub_1E5DCC7E220((__int64)WideCharStr, v33);
  v4 = sub_1E5DCC7AA90(WideCharStr, v26);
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
    v14 = *(void **)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(*(_QWORD *)v26 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v26 - (_QWORD)v14 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v26[0] = 0;
  if ( v9 )
  {
    qword_1E5DD3EA218(a1, "fs.isfolder, attempt to escape directory", v7, v6);
    v2 = 0;
  }
  else
  {
    v15 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
    v16 = sub_1E5DCC7CEA0(&v24, (__int64)WideCharStr);
    v30 = *(_QWORD *)v16;
    v17 = v16[2];
    if ( v17 && (((_DWORD)v30 - 1) & 0xFFFFFFF7) != 0 )
      sub_1E5DCC7C1B0((__int64)"status", v17, (__int64)WideCharStr);
    v15(a1, (_DWORD)v30 == 3);
  }
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v33);
  if ( v23 > 0xF )
  {
    v18 = (void *)v21;
    if ( v23 + 1 >= 0x1000 )
    {
      v18 = *(void **)(v21 - 8);
      if ( (unsigned __int64)(v21 - (_QWORD)v18 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v18);
  }
  v22 = 0;
  v23 = 15;
  LOBYTE(v21) = 0;
  if ( v29 > 0xF )
  {
    v19 = (void *)v28[0];
    if ( v29 + 1 >= 0x1000 )
    {
      v19 = *(void **)(v28[0] - 8LL);
      if ( (unsigned __int64)(v28[0] - (_QWORD)v19 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v19);
  }
  return v2;
}

