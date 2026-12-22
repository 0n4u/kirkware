// RVA 0x7EA60  EA 0x1E5DCC7EA60  size 1318
// name sub_1E5DCC7EA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7EA60(__int64 a1)
{
  int v2; // eax
  signed int v3; // r15d
  __m128i si128; // xmm6
  signed int v5; // r14d
  __m128i v6; // xmm7
  __int64 *v7; // rax
  __int64 v8; // rcx
  void *v9; // rcx
  __m128i *v10; // rdx
  LPCWCH *v11; // rcx
  __int16 v12; // ax
  bool v13; // al
  __int64 v14; // rdi
  __m128i *v15; // rsi
  unsigned __int64 v16; // rbx
  __int64 v17; // rcx
  char *v18; // rcx
  __m128i v19; // xmm1
  __m128i v20; // xmm0
  const WCHAR *v21; // rsi
  unsigned __int64 v22; // rdi
  UINT v23; // eax
  UINT v24; // r14d
  __int64 v25; // rbx
  __m128i *p_lpMultiByteStr_8; // rax
  __m128i *v27; // r9
  int v28; // rcx^4
  WCHAR *v29; // rcx
  __m128i lpMultiByteStr_8; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v32; // [rsp+48h] [rbp-C0h]
  LPCWCH lpWideCharStr_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i cchWideChar_8; // [rsp+68h] [rbp-A0h]
  __int128 v35; // [rsp+78h] [rbp-90h] BYREF
  __m128i v36; // [rsp+88h] [rbp-80h]
  __int64 v37; // [rsp+98h] [rbp-70h]
  __m128i v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v40; // [rsp+B8h] [rbp-50h]
  _QWORD v41[2]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v42[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-10h]

  qword_1E5DD3EA140(a1);
  v3 = v2;
  *(_OWORD *)lpWideCharStr_8 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  cchWideChar_8 = si128;
  LOWORD(lpWideCharStr_8[0]) = 0;
  v5 = 1;
  if ( v2 >= 1 )
  {
    v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    do
    {
      v7 = sub_1E5DCC52D50((__int64 *)&v35, a1, v5);
      v8 = v7[2];
      if ( (unsigned __int64)v7[3] > 0xF )
        v7 = (__int64 *)*v7;
      v41[0] = v7;
      v41[1] = v8;
      sub_1E5DCC881C0(&v38, v41, 0);
      if ( v36.m128i_i64[1] > 0xFuLL )
      {
        v9 = (void *)v35;
        if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
        {
          v9 = *(void **)(v35 - 8);
          if ( (unsigned __int64)(v35 - (_QWORD)v9 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v9);
      }
      v36 = v6;
      LOBYTE(v35) = 0;
      v10 = &v38;
      if ( v40 > 7 )
        v10 = (__m128i *)v38.m128i_i64[0];
      if ( !v39
        || 2 * v39 >= 4 && (v10->m128i_i32[0] & 0xFFFFFFDF) - 3801153 < 0x1A
        || v10->m128i_i16[0] == 92
        || v10->m128i_i16[0] == 47 )
      {
        lpMultiByteStr_8 = 0;
        v32 = 0;
        v14 = cchWideChar_8.m128i_i64[0];
        v15 = (__m128i *)lpWideCharStr_8;
        if ( cchWideChar_8.m128i_i64[1] > 7uLL )
          v15 = (__m128i *)lpWideCharStr_8[0];
        if ( cchWideChar_8.m128i_i64[0] > 0x7FFFFFFFFFFFFFFEuLL )
          sub_1E5DCC05CE0();
        if ( cchWideChar_8.m128i_i64[0] > 7uLL )
        {
          v16 = cchWideChar_8.m128i_i64[0] | 7;
          if ( (cchWideChar_8.m128i_i64[0] | 7uLL) <= 0x7FFFFFFFFFFFFFFELL )
          {
            if ( v16 < 0xA )
              v16 = 10;
            v17 = v16 + 1;
            if ( v16 + 1 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v17, v10);
          }
          else
          {
            v16 = 0x7FFFFFFFFFFFFFFELL;
            v17 = 0x7FFFFFFFFFFFFFFFLL;
          }
          lpMultiByteStr_8.m128i_i64[0] = sub_1E5DCC108E0(2 * v17);
          v32.m128i_i64[0] = v14;
          v32.m128i_i64[1] = v16;
          sub_1E5DD16B4D0(lpMultiByteStr_8.m128i_i64[0], v15, 2 * v14 + 2);
        }
        else
        {
          v32.m128i_i64[0] = cchWideChar_8.m128i_i64[0];
          v32.m128i_i64[1] = 7;
          lpMultiByteStr_8 = *v15;
        }
        sub_1E5DCC7A660(&lpMultiByteStr_8, &v38);
      }
      else
      {
        v11 = lpWideCharStr_8;
        if ( cchWideChar_8.m128i_i64[1] > 7uLL )
          v11 = (LPCWCH *)lpWideCharStr_8[0];
        v13 = false;
        if ( cchWideChar_8.m128i_i64[0] != 2 || (*(_DWORD *)v11 & 0xFFFFFFDF) - 3801153 >= 0x1A )
        {
          if ( cchWideChar_8.m128i_i64[0] )
          {
            v12 = *((_WORD *)v11 + cchWideChar_8.m128i_i64[0] - 1);
            if ( v12 != 92 && v12 != 47 )
              v13 = true;
          }
        }
        lpMultiByteStr_8 = 0;
        v32 = si128;
        lpMultiByteStr_8.m128i_i16[0] = 0;
        *(_QWORD *)&v35 = v11;
        *((_QWORD *)&v35 + 1) = cchWideChar_8.m128i_i64[0];
        v36.m128i_i8[0] = v13;
        v36.m128i_i64[1] = (__int64)v10;
        v37 = v39;
        v42[0] = v35;
        v42[1] = v36;
        v43 = v39;
        sub_1E5DCC84910(&lpMultiByteStr_8, cchWideChar_8.m128i_i64[0] + v39 + v13, v42);
      }
      if ( cchWideChar_8.m128i_i64[1] <= 7uLL )
      {
        v19 = v32;
        v32.m128i_i64[0] = 0;
        v32.m128i_i64[1] = 7;
      }
      else
      {
        v18 = (char *)lpWideCharStr_8[0];
        if ( (unsigned __int64)(2 * cchWideChar_8.m128i_i64[1] + 2) >= 0x1000 )
        {
          v18 = *((char **)lpWideCharStr_8[0] - 1);
          if ( (unsigned __int64)((char *)lpWideCharStr_8[0] - v18 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v18);
        v19 = v32;
        v32 = si128;
      }
      v20 = lpMultiByteStr_8;
      lpMultiByteStr_8.m128i_i16[0] = 0;
      cchWideChar_8 = v19;
      *(__m128i *)lpWideCharStr_8 = v20;
      sub_1E5DCC877E0(&v38);
      ++v5;
    }
    while ( v5 <= v3 );
  }
  v21 = (const WCHAR *)lpWideCharStr_8;
  if ( cchWideChar_8.m128i_i64[1] > 7uLL )
    v21 = lpWideCharStr_8[0];
  v22 = cchWideChar_8.m128i_i64[0];
  v23 = sub_1E5DD0A0D10();
  v24 = v23;
  lpMultiByteStr_8 = 0;
  v32.m128i_i64[0] = 0;
  v32.m128i_i64[1] = 15;
  lpMultiByteStr_8.m128i_i8[0] = 0;
  if ( v22 )
  {
    if ( v22 > 0x7FFFFFFF )
      goto LABEL_63;
    v25 = sub_1E5DD0A0D80(v23, v21, v22, nullptr, 0);
    if ( HIDWORD(v25) )
      sub_1E5DCC7A310(SHIDWORD(v25));
    if ( (unsigned __int64)(int)v25 > v32.m128i_i64[0] )
    {
      sub_1E5DCC36B40((unsigned __int64 *)&lpMultiByteStr_8, (int)v25 - v32.m128i_i64[0], 0);
    }
    else
    {
      v32.m128i_i64[0] = (int)v25;
      p_lpMultiByteStr_8 = &lpMultiByteStr_8;
      if ( v32.m128i_i64[1] > 0xFuLL )
        p_lpMultiByteStr_8 = (__m128i *)lpMultiByteStr_8.m128i_i64[0];
      p_lpMultiByteStr_8->m128i_i8[(int)v25] = 0;
    }
    v27 = &lpMultiByteStr_8;
    if ( v32.m128i_i64[1] > 0xFuLL )
      v27 = (__m128i *)lpMultiByteStr_8.m128i_i64[0];
    v28 = (unsigned __int64)sub_1E5DD0A0D80(v24, v21, v22, v27->m128i_i8, v25) >> 32;
    if ( v28 )
      sub_1E5DCC7A310(v28);
  }
  sub_1E5DCC55850(a1, &lpMultiByteStr_8);
  if ( cchWideChar_8.m128i_i64[1] > 7uLL )
  {
    v29 = (WCHAR *)lpWideCharStr_8[0];
    if ( (unsigned __int64)(2 * cchWideChar_8.m128i_i64[1] + 2) < 0x1000
      || (v29 = *((WCHAR **)lpWideCharStr_8[0] - 1),
          (unsigned __int64)((char *)lpWideCharStr_8[0] - (char *)v29 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v29);
      return 1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_63:
    sub_1E5DCC64030(22);
  }
  return 1;
}

