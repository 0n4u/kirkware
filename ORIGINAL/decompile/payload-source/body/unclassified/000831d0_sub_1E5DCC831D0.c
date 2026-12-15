// RVA 0x831d0  size 1386 B  kind function
// class -
// symbol sub_1E5DCC831D0  category unclassified
// body is Hex-Rays output, unmodified: 000831d0.c
// RVA 0x831D0  EA 0x1E5DCC831D0  size 1386
// name sub_1E5DCC831D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC831D0(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // r14
  unsigned __int64 v5; // r9
  __int128 *v6; // r8
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  char *v11; // rbx
  __int64 v12; // rax
  _BYTE *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v19; // rcx
  __int128 v20; // [rsp+30h] [rbp-108h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-F8h]
  unsigned __int64 v22; // [rsp+48h] [rbp-F0h]
  _QWORD v23[2]; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v24; // [rsp+60h] [rbp-D8h]
  _QWORD *v25; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-C0h]
  __m128i si128; // [rsp+80h] [rbp-B8h]
  WCHAR WideCharStr[16]; // [rsp+90h] [rbp-A8h] BYREF
  __m128i v29[2]; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD v30[4]; // [rsp+D0h] [rbp-68h] BYREF
  __m128i v31[3]; // [rsp+F0h] [rbp-48h] BYREF

  sub_1E5DCC52D50(v23, a1, 1u);
  v20 = 0;
  *(_QWORD *)&v20 = operator_new(0x20u);
  v21 = 26;
  v22 = 31;
  strcpy((char *)v20, "C:\\secretservice\\workspace");
  v2 = v23;
  if ( v24.m128i_i64[1] > 0xFuLL )
    v2 = (_QWORD *)v23[0];
  v25 = v2;
  v26 = v24.m128i_i64[0];
  sub_1E5DCC881C0(v31, &v25, 0);
  v25 = (_QWORD *)v20;
  v26 = v21;
  sub_1E5DCC881C0(v30, &v25, 0);
  sub_1E5DCC7B790(v29, v30, v31);
  sub_1E5DCC877E0(v30);
  sub_1E5DCC877E0(v31);
  sub_1E5DCC7E220((__int64)WideCharStr, v29);
  v3 = (_QWORD *)sub_1E5DCC7AA90(WideCharStr, (__int64)&v25);
  v4 = v3;
  v5 = v21;
  v6 = &v20;
  if ( v22 > 0xF )
    v6 = (__int128 *)v20;
  v7 = v3[2];
  if ( v3[3] > 0xFu )
    v4 = (_QWORD *)*v3;
  v8 = -1;
  if ( v21 )
  {
    if ( v21 <= v7 )
    {
      v9 = v7 - v21;
      v10 = -1;
      if ( v9 != -1 )
        v10 = v9;
      v11 = (char *)v4 + v21 + v10;
      v12 = sub_1E5DD09F5C0(v4, v11, v6);
      if ( (char *)v12 != v11 )
        v8 = v12 - (_QWORD)v4;
    }
  }
  else if ( v7 != -1 )
  {
    v8 = v3[2];
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = (_BYTE *)*(v25 - 1);
      if ( (unsigned __int64)((char *)v25 - v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  if ( v8 )
  {
    qword_1E5DD3EA218(a1, "fs.delfolder, attempt to escape directory", v6, v5);
    sub_1E5DCC877E0(WideCharStr);
    sub_1E5DCC877E0(v29);
    if ( v22 <= 0xF )
      goto LABEL_25;
    v14 = (void *)v20;
    if ( v22 + 1 < 0x1000 || (v14 = *(void **)(v20 - 8), (unsigned __int64)(v20 - (_QWORD)v14 - 8) <= 0x1F) )
    {
      operator_delete(v14);
LABEL_25:
      v21 = 0;
      v22 = 15;
      LOBYTE(v20) = 0;
      if ( v24.m128i_i64[1] <= 0xFuLL )
        return 0;
      v15 = (void *)v23[0];
      if ( (unsigned __int64)(v24.m128i_i64[1] + 1) < 0x1000
        || (v15 = *(void **)(v23[0] - 8LL), (unsigned __int64)(v23[0] - (_QWORD)v15 - 8LL) <= 0x1F) )
      {
LABEL_28:
        operator_delete(v15);
        return 0;
      }
LABEL_52:
      invalid_parameter_noinfo_noreturn();
    }
LABEL_51:
    invalid_parameter_noinfo_noreturn();
  }
  if ( sub_1E5DCC7D540(WideCharStr) )
  {
    sub_1E5DCC877E0(WideCharStr);
    sub_1E5DCC877E0(v29);
    if ( v22 > 0xF )
    {
      v19 = (void *)v20;
      if ( v22 + 1 >= 0x1000 )
      {
        v19 = *(void **)(v20 - 8);
        if ( (unsigned __int64)(v20 - (_QWORD)v19 - 8) > 0x1F )
          goto LABEL_51;
      }
      operator_delete(v19);
    }
    v21 = 0;
    v22 = 15;
    LOBYTE(v20) = 0;
    if ( v24.m128i_i64[1] <= 0xFuLL )
      return 0;
    v15 = (void *)v23[0];
    if ( (unsigned __int64)(v24.m128i_i64[1] + 1) < 0x1000 )
      goto LABEL_28;
    v15 = *(void **)(v23[0] - 8LL);
    if ( (unsigned __int64)(v23[0] - (_QWORD)v15 - 8LL) <= 0x1F )
      goto LABEL_28;
    goto LABEL_52;
  }
  qword_1E5DD3EA218(a1, "fs.delfolder, folder does not exist or could not be deleted");
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v29);
  if ( v22 > 0xF )
  {
    v16 = (void *)v20;
    if ( v22 + 1 >= 0x1000 )
    {
      v16 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  v21 = 0;
  v22 = 15;
  LOBYTE(v20) = 0;
  if ( v24.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v23[0];
    if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v23[0] - 8LL);
      if ( (unsigned __int64)(v23[0] - (_QWORD)v17 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v23[0]) = 0;
  return 0;
}

