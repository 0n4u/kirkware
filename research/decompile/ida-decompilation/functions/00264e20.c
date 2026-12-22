// RVA 0x264E20  EA 0x1E5DCE64E20  size 1665
// name sub_1E5DCE64E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

signed __int32 __fastcall sub_1E5DCE64E20(__int64 a1)
{
  const CHAR *v2; // rcx
  HMODULE LibraryA; // rbx
  __int64 v4; // rax
  BOOL (__stdcall *v5)(HMODULE); // rcx
  unsigned __int8 v6; // r15
  char *v7; // rax
  unsigned __int64 v8; // r8
  int StringA; // eax
  char *v10; // r12
  LPVOID *v11; // r13
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int128 *v14; // rsi
  char *v15; // rax
  unsigned __int64 i; // rax
  __int128 *v17; // rcx
  __int128 *v18; // rax
  unsigned __int8 j; // r9
  char *k; // rax
  char v21; // r9
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rsi
  unsigned __int8 v24; // bl
  unsigned __int8 v25; // al
  __m128i si128; // xmm2
  unsigned int v27; // ecx
  char *v28; // rdx
  __m128 v29; // xmm3
  __m128i v30; // xmm0
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  __m128i v33; // xmm1
  __m128i v34; // xmm0
  __m128i v35; // xmm0
  __m128i v36; // xmm1
  __m128i v37; // xmm1
  int v38; // eax
  _BYTE *v39; // r8
  signed __int32 result; // eax
  CHAR *v41; // rcx
  _QWORD *v42; // rax
  __int128 v43; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h]
  LPCSTR lpLibFileName[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v48; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v50; // [rsp+80h] [rbp-80h]
  unsigned __int64 v51; // [rsp+88h] [rbp-78h]
  __int128 v52; // [rsp+90h] [rbp-70h]
  CHAR v53[32]; // [rsp+A0h] [rbp-60h] BYREF
  CHAR Buffer[256]; // [rsp+C0h] [rbp-40h] BYREF
  CHAR v55[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v56; // [rsp+1C8h] [rbp+C8h] BYREF
  BOOL (__stdcall *SrcStr)(HMODULE); // [rsp+300h] [rbp+200h] BYREF
  HMODULE CharType; // [rsp+308h] [rbp+208h] BYREF
  __int64 lpCharType; // [rsp+310h] [rbp+210h] BYREF

  sub_1E5DD16B110(a1 + 4, 0, 256);
  v52 = 0;
  sub_1E5DCE67100(lpLibFileName);
  if ( v47 )
  {
    v2 = (const CHAR *)lpLibFileName;
    if ( v48 > 0xF )
      v2 = lpLibFileName[0];
    LibraryA = LoadLibraryA(v2);
    CharType = LibraryA;
    SrcStr = FreeLibrary;
    *(_QWORD *)&v43 = LibraryA;
    *((_QWORD *)&v43 + 1) = &SrcStr;
    LOBYTE(v44) = 1;
    v4 = sub_1E5DD09BEE4(32);
    lpCharType = v4;
    v5 = SrcStr;
    *(_OWORD *)v4 = 0;
    *(_DWORD *)(v4 + 8) = 1;
    *(_DWORD *)(v4 + 12) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_resource<HINSTANCE__ *,void (*)(void *)>::`vftable';
    *(_QWORD *)(v4 + 16) = v5;
    *(_QWORD *)(v4 + 24) = LibraryA;
    *(_QWORD *)&v52 = LibraryA;
    *((_QWORD *)&v52 + 1) = v4;
    if ( !LibraryA )
      goto LABEL_74;
    v6 = 1;
    while ( 1 )
    {
      v7 = sub_1E5DCE44960(v6);
      *(_OWORD *)lpMem = 0;
      v50 = 0;
      v51 = 0;
      v8 = -1;
      do
        ++v8;
      while ( v7[v8] );
      sub_1E5DCC0CA90((__int64 *)lpMem, (__int64)v7, v8);
      StringA = LoadStringA(LibraryA, v6, Buffer, 256);
      v10 = (char *)lpMem[0];
      if ( StringA )
      {
        v43 = 0;
        v12 = -1;
        do
          ++v12;
        while ( Buffer[v12] );
        if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_76;
        if ( v12 > 0xF )
        {
          v13 = v12 | 0xF;
          if ( (v12 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v13 < 0x16 )
              v13 = 22;
          }
          else
          {
            v13 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v14 = (__int128 *)sub_1E5DCC108E0(v13 + 1);
          *(_QWORD *)&v43 = v14;
          v44 = v12;
          v45 = v13;
          sub_1E5DD16B4D0(v14, Buffer, v12);
          *((_BYTE *)v14 + v12) = 0;
        }
        else
        {
          v44 = v12;
          v45 = 15;
          sub_1E5DD16B4D0(&v43, Buffer, v12);
          *((_BYTE *)&v43 + v12) = 0;
          v13 = v45;
          v12 = v44;
          v14 = (__int128 *)v43;
        }
      }
      else
      {
        *((_QWORD *)&v43 + 1) = 0;
        v11 = lpMem;
        if ( v51 > 0xF )
          v11 = (LPVOID *)lpMem[0];
        v12 = v50;
        if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_76;
        if ( v50 > 0xF )
        {
          v13 = v50 | 0xF;
          if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v13 < 0x16 )
              v13 = 22;
          }
          else
          {
            v13 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v14 = (__int128 *)sub_1E5DCC108E0(v13 + 1);
          *(_QWORD *)&v43 = v14;
          v44 = v12;
          v45 = v13;
          sub_1E5DD16B4D0(v14, v11, v12 + 1);
        }
        else
        {
          v44 = v50;
          v13 = 15;
          v45 = 15;
          v43 = *(_OWORD *)v11;
          v14 = (__int128 *)v43;
        }
      }
      if ( v51 > 0xF )
      {
        v15 = v10;
        if ( v51 + 1 >= 0x1000 )
        {
          v10 = *((char **)v10 - 1);
          if ( (unsigned __int64)(v15 - v10 - 8) > 0x1F )
          {
LABEL_75:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_76:
            sub_1E5DCC05CE0();
          }
        }
        sub_1E5DD09C290(v10);
      }
      for ( i = 0; i < v12; ++i )
      {
        v17 = &v43;
        if ( v13 > 0xF )
          v17 = v14;
        *(_BYTE *)(*((unsigned __int8 *)v17 + i) + a1 + 4) = v6;
      }
      if ( v13 > 0xF )
      {
        v18 = v14;
        if ( v13 + 1 >= 0x1000 )
        {
          v14 = *((__int128 **)v14 - 1);
          if ( (unsigned __int64)((char *)v18 - (char *)v14 - 8) > 0x1F )
            goto LABEL_75;
        }
        sub_1E5DD09C290(v14);
      }
      if ( ++v6 >= 0x3Cu )
        break;
      LibraryA = CharType;
    }
    v23 = (volatile signed __int32 *)lpCharType;
  }
  else
  {
    for ( j = 1; j < 0x3Cu; j = v21 + 1 )
    {
      for ( k = sub_1E5DCE44960(j); k; ++k )
      {
        v22 = (unsigned __int8)*k;
        if ( !(_BYTE)v22 )
          break;
        *(_BYTE *)(v22 + a1 + 4) = v21;
      }
    }
    v23 = *((volatile signed __int32 **)&v52 + 1);
  }
  v24 = 65;
  do
  {
    if ( !*(_BYTE *)(v24 + a1 + 4) )
    {
      LOBYTE(SrcStr) = v24;
      if ( GetStringTypeExA(*(_DWORD *)a1, 1u, (LPCSTR)&SrcStr, 1, (LPWORD)&CharType)
        && ((unsigned __int8)CharType & 2) != 0 )
      {
        *(_BYTE *)(v24 + a1 + 4) = 22;
      }
      else
      {
        LOBYTE(SrcStr) = v24;
        if ( GetStringTypeExA(*(_DWORD *)a1, 1u, (LPCSTR)&SrcStr, 1, (LPWORD)&lpCharType) && (lpCharType & 1) != 0 )
          *(_BYTE *)(v24 + a1 + 4) = 23;
      }
    }
    v25 = v24++;
  }
  while ( v25 != 0xFF );
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CD0);
  v27 = 8;
  v28 = &v56;
  v29 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
  do
  {
    v30 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v27 - 8), 0), si128), v29);
    v31 = _mm_packus_epi16(v30, v30);
    *((_DWORD *)v28 - 2) = _mm_cvtsi128_si32(_mm_packus_epi16(v31, v31));
    v32 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v27 - 4), 0), si128), v29);
    v33 = _mm_packus_epi16(v32, v32);
    *((_DWORD *)v28 - 1) = _mm_cvtsi128_si32(_mm_packus_epi16(v33, v33));
    v34 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v27), 0), si128), v29);
    v35 = _mm_packus_epi16(v34, v34);
    *(_DWORD *)v28 = _mm_cvtsi128_si32(_mm_packus_epi16(v35, v35));
    v36 = (__m128i)_mm_and_ps((__m128)_mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v27 + 4), 0), si128), v29);
    v37 = _mm_packus_epi16(v36, v36);
    *((_DWORD *)v28 + 1) = _mm_cvtsi128_si32(_mm_packus_epi16(v37, v37));
    v27 += 16;
    v28 += 16;
  }
  while ( (int)(v27 - 8) < 256 );
  v38 = LCMapStringA(*(_DWORD *)a1, 0x100u, v55, 256, (LPSTR)(a1 + 260), 256);
  if ( v38 < 256 )
  {
    v39 = (_BYTE *)(a1 + v38 + 260LL);
    do
      *v39++ = v38++;
    while ( v38 < 256 );
  }
  result = GetStringTypeExA(*(_DWORD *)a1, 1u, v55, 256, (LPWORD)(a1 + 516));
  if ( v48 > 0xF )
  {
    v41 = (CHAR *)lpLibFileName[0];
    if ( v48 + 1 < 0x1000
      || (v41 = *((CHAR **)lpLibFileName[0] - 1), (unsigned __int64)(lpLibFileName[0] - (LPCSTR)v41 - 8) <= 0x1F) )
    {
      result = sub_1E5DD09C290(v41);
      goto LABEL_68;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_74:
    sub_1E5DCC0CA20((__int64)lpMem, (__int64)"Unable to open message catalog: ");
    v42 = (_QWORD *)sub_1E5DCC5F980((unsigned __int64)v53, (__int64 *)lpMem, lpLibFileName);
    sub_1E5DCC2E900((__int64)&v43, v42);
    sub_1E5DCC06530(v53);
    sub_1E5DCE64E10(&v43);
  }
LABEL_68:
  v47 = 0;
  v48 = 15;
  LOBYTE(lpLibFileName[0]) = 0;
  if ( v23 )
  {
    result = _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF);
    if ( result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v23)(v23);
      if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
    }
  }
  return result;
}

