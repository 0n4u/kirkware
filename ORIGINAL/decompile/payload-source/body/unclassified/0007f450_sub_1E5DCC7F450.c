// RVA 0x7f450  size 391 B  kind function
// class -
// symbol sub_1E5DCC7F450  category unclassified
// body is Hex-Rays output, unmodified: 0007f450.c
// RVA 0x7F450  EA 0x1E5DCC7F450  size 391
// name sub_1E5DCC7F450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F450(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int *v6; // rcx
  char *v7; // rdi
  char *v8; // rbx
  int *v9; // rax
  int *v10; // rcx
  __int16 v11; // dx
  void *v12; // rcx
  WCHAR WideCharStr[8]; // [rsp+40h] [rbp-58h] BYREF
  __m128i si128; // [rsp+50h] [rbp-48h]
  _QWORD v16[4]; // [rsp+60h] [rbp-38h] BYREF

  v4 = a2[2];
  v5 = a2;
  if ( a2[3] > 0xFu )
    v5 = (_QWORD *)*a2;
  *(_QWORD *)WideCharStr = v5;
  *(_QWORD *)&WideCharStr[4] = v4;
  sub_1E5DCC881C0(v16, WideCharStr, 0);
  v6 = (int *)v16;
  if ( v16[3] > 7u )
    v6 = (int *)v16[0];
  v7 = (char *)v6 + 2 * v16[2];
  v8 = v7;
  v9 = sub_1E5DCC7A4E0(v6, v7);
  if ( v9 != (int *)v7 )
  {
    do
    {
      if ( *(_WORD *)v9 != 92 && *(_WORD *)v9 != 47 )
        break;
      v9 = (int *)((char *)v9 + 2);
    }
    while ( v9 != (int *)v7 );
    if ( v9 != (int *)v7 )
    {
      do
      {
        v10 = (int *)(v8 - 2);
        v11 = *((_WORD *)v8 - 1);
        if ( v11 == 92 )
          break;
        if ( v11 == 47 )
          break;
        v8 -= 2;
      }
      while ( v9 != v10 );
    }
  }
  *(_OWORD *)WideCharStr = 0;
  si128 = 0u;
  sub_1E5DCC86CD0(WideCharStr, v8, (v7 - v8) >> 1);
  sub_1E5DCC7AA90(WideCharStr, a1);
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v12 = *(void **)WideCharStr;
    if ( (unsigned __int64)(2 * si128.m128i_i64[1] + 2) >= 0x1000 )
    {
      v12 = *(void **)(*(_QWORD *)WideCharStr - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)WideCharStr - (_QWORD)v12 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  WideCharStr[0] = 0;
  sub_1E5DCC877E0(v16);
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

