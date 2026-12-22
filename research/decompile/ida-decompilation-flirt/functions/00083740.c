// RVA 0x83740  EA 0x1E5DCC83740  size 842
// name sub_1E5DCC83740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC83740(__int64 a1)
{
  _QWORD *v2; // rax
  CHAR *v3; // rax
  CHAR *v4; // rsi
  unsigned __int64 v5; // r9
  __int128 *v6; // r8
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  CHAR *v11; // rbx
  __int64 traits; // rax
  _BYTE *v13; // rcx
  WCHAR *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // rcx
  void *v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v23; // [rsp+48h] [rbp-B8h]
  _QWORD *v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-A8h]
  __m128i si128; // [rsp+60h] [rbp-A0h]
  WCHAR WideCharStr[12]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-78h]
  _QWORD v29[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp-58h]
  _BYTE v31[32]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v32[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v33[2]; // [rsp+F0h] [rbp-10h] BYREF

  sub_1E5DCC52D50(v29, a1, 1u);
  v21 = 0;
  *(_QWORD *)&v21 = sub_1E5DCC108E0(0x20u);
  v22 = 26;
  v23 = 31;
  strcpy((char *)v21, "C:\\secretservice\\workspace");
  v2 = v29;
  if ( v30 > 0xF )
    v2 = (_QWORD *)v29[0];
  v24 = v2;
  v25 = v29[2];
  sub_1E5DCC881C0(v32, &v24, 0);
  v24 = (_QWORD *)v21;
  v25 = v22;
  sub_1E5DCC881C0(v31, &v24, 0);
  sub_1E5DCC7B790(v33, (__int64)v31, v32);
  sub_1E5DCC877E0(v31);
  sub_1E5DCC877E0(v32);
  sub_1E5DCC7E220((__int64)WideCharStr, v33);
  v3 = sub_1E5DCC7AA90(WideCharStr, (CHAR *)&v24);
  v4 = v3;
  v5 = v22;
  v6 = &v21;
  if ( v23 > 0xF )
    v6 = (__int128 *)v21;
  v7 = *((_QWORD *)v3 + 2);
  if ( *((_QWORD *)v3 + 3) > 0xFu )
    v4 = *(CHAR **)v3;
  v8 = -1;
  if ( v22 )
  {
    if ( v22 <= v7 )
    {
      v9 = v7 - v22;
      v10 = -1;
      if ( v9 != -1 )
        v10 = v9;
      v11 = &v4[v22 + v10];
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v4,
                 v11,
                 v6);
      if ( (CHAR *)traits != v11 )
        v8 = traits - (_QWORD)v4;
    }
  }
  else if ( v7 != -1 )
  {
    v8 = *((_QWORD *)v3 + 2);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = (_BYTE *)*(v24 - 1);
      if ( (unsigned __int64)((char *)v24 - v13 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v13);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v24) = 0;
  if ( v8 )
  {
    qword_1E5DD3EA218(a1, "fs.delfile, attempt to escape directory", v6, v5);
  }
  else
  {
    v14 = WideCharStr;
    if ( v28 > 7 )
      v14 = *(WCHAR **)WideCharStr;
    v15 = _std_fs_remove(v14);
    if ( HIDWORD(v15) )
      sub_1E5DCC7C1B0((__int64)"remove", SHIDWORD(v15), (__int64)WideCharStr);
    if ( !(_BYTE)v15 )
      qword_1E5DD3EA218(a1, "fs.delfile, file does not exist or could not be deleted", v16, v17);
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
  if ( v30 > 0xF )
  {
    v19 = (void *)v29[0];
    if ( v30 + 1 >= 0x1000 )
    {
      v19 = *(void **)(v29[0] - 8LL);
      if ( (unsigned __int64)(v29[0] - (_QWORD)v19 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v19);
  }
  return 0;
}

