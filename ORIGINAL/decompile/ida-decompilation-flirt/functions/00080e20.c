// RVA 0x80E20  EA 0x1E5DCC80E20  size 1426
// name sub_1E5DCC80E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC80E20(__int64 a1)
{
  unsigned int v2; // r14d
  _QWORD *v3; // rax
  __int128 *v4; // rax
  CHAR *v5; // rax
  CHAR *v6; // rsi
  unsigned __int64 v7; // r9
  __int128 *v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  CHAR *v14; // rbx
  __int64 traits; // rax
  __int64 v16; // rcx
  void *v17; // rcx
  CHAR *v18; // rax
  _DWORD *v19; // rax
  __int32 v20; // ecx
  bool v21; // bl
  void *v22; // rcx
  _QWORD *v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  __m128i v28; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  bool v34; // [rsp+78h] [rbp-88h]
  char v35; // [rsp+79h] [rbp-87h]
  CHAR v36[16]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v37; // [rsp+90h] [rbp-70h]
  __m128i v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v40; // [rsp+D8h] [rbp-28h]
  _QWORD v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v42; // [rsp+F0h] [rbp-10h]
  WCHAR WideCharStr[16]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v44[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v45[2]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v46[160]; // [rsp+150h] [rbp+50h] BYREF
  void **v47; // [rsp+1F0h] [rbp+F0h] BYREF

  v2 = 1;
  sub_1E5DCC52D50(v39, a1, 1u);
  v30 = 0;
  *(_QWORD *)&v30 = sub_1E5DCC108E0(0x20u);
  v31 = 26;
  v32 = 31;
  strcpy((char *)v30, "C:\\secretservice\\workspace");
  v3 = v39;
  if ( v40 > 0xF )
    v3 = (_QWORD *)v39[0];
  v28.m128i_i64[0] = (__int64)v3;
  v28.m128i_i64[1] = v39[2];
  sub_1E5DCC881C0(v38, &v28, 0);
  v4 = &v30;
  if ( v32 > 0xF )
    v4 = (__int128 *)v30;
  v28.m128i_i64[0] = (__int64)v4;
  v28.m128i_i64[1] = v31;
  sub_1E5DCC881C0(v36, &v28, 0);
  sub_1E5DCC7B790(v44, (__int64)v36, v38);
  sub_1E5DCC877E0(v36);
  sub_1E5DCC877E0(v38);
  sub_1E5DCC7E220((__int64)WideCharStr, v44);
  v5 = sub_1E5DCC7AA90(WideCharStr, v28.m128i_i8);
  v6 = v5;
  v7 = v31;
  v8 = &v30;
  if ( v32 > 0xF )
    v8 = (__int128 *)v30;
  v9 = *((_QWORD *)v5 + 2);
  if ( *((_QWORD *)v5 + 3) > 0xFu )
    v6 = *(CHAR **)v5;
  v10 = -1;
  if ( v31 )
  {
    if ( v31 <= v9 )
    {
      v12 = v9 - v31;
      v13 = -1;
      if ( v12 != -1 )
        v13 = v12;
      v14 = &v6[v31 + v13];
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v6,
                 v14,
                 v8);
      v16 = traits - (_QWORD)v6;
      v11 = -1;
      if ( (CHAR *)traits != v14 )
        v11 = v16;
    }
    else
    {
      v11 = -1;
    }
  }
  else
  {
    v11 = -1;
    if ( v9 != -1 )
      v11 = *((_QWORD *)v5 + 2);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v28.m128i_i64[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v28.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v28.m128i_i64[0] - (_QWORD)v17 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v17);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v28.m128i_i8[0] = 0;
  if ( v11 )
  {
    qword_1E5DD3EA218(a1, "fs.read, attempt to escape directory", v8, v7);
    v2 = 0;
  }
  else
  {
    v18 = sub_1E5DCC7AA90(WideCharStr, v36);
    if ( *((_QWORD *)v18 + 3) > 0xFu )
      v18 = *(CHAR **)v18;
    do
      ++v10;
    while ( v18[v10] );
    v28.m128i_i64[0] = (__int64)v18;
    v28.m128i_i64[1] = v10;
    sub_1E5DCC881C0(v38, &v28, 0);
    v19 = sub_1E5DCC7CEA0(&v28, (__int64)v38);
    v33 = *(_QWORD *)v19;
    v20 = v19[2];
    v28.m128i_i32[0] = v20;
    v28.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    if ( (_DWORD)v33 )
    {
      v21 = (_DWORD)v33 == 1;
    }
    else
    {
      v21 = 1;
      if ( v20 )
        sub_1E5DCC7C220((__int64)"exists", &v28, (__int64)v38);
    }
    sub_1E5DCC877E0(v38);
    if ( v37.m128i_i64[1] > 0xFuLL )
    {
      v22 = *(void **)v36;
      if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
      {
        v22 = *(void **)(*(_QWORD *)v36 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v36 - (_QWORD)v22 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v22);
    }
    v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v36[0] = 0;
    if ( v21 )
    {
      qword_1E5DD3EA218(a1, "fs.read, file does not exist");
      v2 = 0;
    }
    else
    {
      sub_1E5DCC84EB0(v45, WideCharStr, 32);
      v28.m128i_i64[0] = 0;
      v28.m128i_i16[4] = 1;
      v33 = *(_QWORD *)&v46[*(int *)(v45[0] + 4LL) + 56];
      v34 = v33 == 0;
      v35 = 0;
      sub_1E5DCC84D60(v41, &v33, &v28);
      v23 = (_QWORD *)sub_1E5DCC0F400((__int64)v36, (__int64)v41);
      sub_1E5DCC55850(a1, v23);
      if ( v42.m128i_i64[1] > 0xFuLL )
      {
        v24 = (void *)v41[0];
        if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
        {
          v24 = *(void **)(v41[0] - 8LL);
          if ( (unsigned __int64)(v41[0] - (_QWORD)v24 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v24);
      }
      v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v41[0]) = 0;
      *(_QWORD *)((char *)v45 + *(int *)(v45[0] + 4LL)) = &std::ifstream::`vftable';
      *(__int32 *)((char *)&v44[1].m128i_i32[3] + *(int *)(v45[0] + 4LL)) = *(_DWORD *)(v45[0] + 4LL) - 176;
      sub_1E5DCC86680(v46);
      *(_QWORD *)((char *)v45 + *(int *)(v45[0] + 4LL)) = &std::istream::`vftable';
      *(__int32 *)((char *)&v44[1].m128i_i32[3] + *(int *)(v45[0] + 4LL)) = *(_DWORD *)(v45[0] + 4LL) - 24;
      v47 = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)&v47);
    }
  }
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v44);
  if ( v32 > 0xF )
  {
    v25 = (void *)v30;
    if ( v32 + 1 >= 0x1000 )
    {
      v25 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v25 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v25);
  }
  v31 = 0;
  v32 = 15;
  LOBYTE(v30) = 0;
  if ( v40 > 0xF )
  {
    v26 = (void *)v39[0];
    if ( v40 + 1 >= 0x1000 )
    {
      v26 = *(void **)(v39[0] - 8LL);
      if ( (unsigned __int64)(v39[0] - (_QWORD)v26 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v26);
  }
  return v2;
}

