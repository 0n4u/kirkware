// RVA 0x165500  size 715 B  kind function
// class -
// symbol sub_1E5DCD65500  category unclassified
// body is Hex-Rays output, unmodified: 00165500.c
// RVA 0x165500  EA 0x1E5DCD65500  size 715
// name sub_1E5DCD65500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD65500(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  _BYTE *v6; // rdi
  __int64 v7; // rax
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r8
  _BYTE *v12; // rcx
  __int64 v13; // rdx
  _BYTE *v14; // rdi
  __int64 v15; // rcx
  char v16; // dl
  _BYTE *v17; // rcx
  __int64 v18; // rdx
  _BYTE *v19; // rdi
  __int64 v20; // rcx
  char v21; // dl
  _BYTE *v22; // rcx
  __int64 v23; // rdx
  _BYTE *v24; // rdi
  __int64 v25; // rcx
  char v26; // dl
  _BYTE *v27; // rcx
  __int64 v28; // rdx
  _BYTE *v29; // rdi
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 8) < 0xFF000000 || (v2 = *(_QWORD *)(a1 + 8), HIDWORD(v2)) )
  {
    v3 = *(_BYTE *)(a1 + 4);
    do
    {
      v4 = *(_BYTE **)(a1 + 24);
      *v4 = v3 + HIDWORD(*(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 24) = v4 + 1;
      if ( v4 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
      {
        v5 = *(_QWORD *)(a1 + 40);
        v6 = &v4[-v5 + 1];
        if ( v6 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v4, v5, v6) )
          *(_DWORD *)(a1 + 64) = 9;
        v7 = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 56) += v6;
        *(_QWORD *)(a1 + 24) = v7;
      }
      v8 = (*(_QWORD *)(a1 + 16))-- == 1;
      v3 = -1;
    }
    while ( !v8 );
    LODWORD(v2) = *(_DWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 4) = BYTE3(v2);
  }
  v9 = *(_QWORD *)(a1 + 16) + 1LL;
  v10 = (unsigned int)((_DWORD)v2 << 8);
  *(_QWORD *)(a1 + 16) = v9;
  *(_QWORD *)(a1 + 8) = v10;
  if ( (unsigned int)v10 < 0xFF000000 )
  {
    v11 = *(_BYTE *)(a1 + 4);
    do
    {
      v12 = *(_BYTE **)(a1 + 24);
      *v12 = v11 + HIDWORD(*(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 24) = v12 + 1;
      if ( v12 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
      {
        v13 = *(_QWORD *)(a1 + 40);
        v14 = &v12[-v13 + 1];
        if ( v14 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v12, v13, v14) )
          *(_DWORD *)(a1 + 64) = 9;
        *(_QWORD *)(a1 + 56) += v14;
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 40);
      }
      v11 = -1;
      v9 = *(_QWORD *)(a1 + 16) - 1LL;
      *(_QWORD *)(a1 + 16) = v9;
    }
    while ( v9 );
    LODWORD(v10) = *(_DWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 4) = BYTE3(v10);
  }
  v15 = (unsigned int)((_DWORD)v10 << 8);
  *(_QWORD *)(a1 + 16) = v9 + 1;
  *(_QWORD *)(a1 + 8) = v15;
  if ( (unsigned int)v15 < 0xFF000000 )
  {
    v16 = *(_BYTE *)(a1 + 4);
    do
    {
      v17 = *(_BYTE **)(a1 + 24);
      *v17 = v16 + HIDWORD(*(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 24) = v17 + 1;
      if ( v17 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
      {
        v18 = *(_QWORD *)(a1 + 40);
        v19 = &v17[-v18 + 1];
        if ( v19 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v17, v18, v19) )
          *(_DWORD *)(a1 + 64) = 9;
        *(_QWORD *)(a1 + 56) += v19;
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 40);
      }
      v8 = (*(_QWORD *)(a1 + 16))-- == 1;
      v16 = -1;
    }
    while ( !v8 );
    LODWORD(v15) = *(_DWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 4) = BYTE3(v15);
  }
  ++*(_QWORD *)(a1 + 16);
  v20 = (unsigned int)((_DWORD)v15 << 8);
  *(_QWORD *)(a1 + 8) = v20;
  if ( (unsigned int)v20 < 0xFF000000 )
  {
    v21 = *(_BYTE *)(a1 + 4);
    do
    {
      v22 = *(_BYTE **)(a1 + 24);
      *v22 = v21 + HIDWORD(*(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 24) = v22 + 1;
      if ( v22 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
      {
        v23 = *(_QWORD *)(a1 + 40);
        v24 = &v22[-v23 + 1];
        if ( v24 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v22, v23, v24) )
          *(_DWORD *)(a1 + 64) = 9;
        *(_QWORD *)(a1 + 56) += v24;
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 40);
      }
      v8 = (*(_QWORD *)(a1 + 16))-- == 1;
      v21 = -1;
    }
    while ( !v8 );
    LODWORD(v20) = *(_DWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 4) = BYTE3(v20);
  }
  ++*(_QWORD *)(a1 + 16);
  v25 = (unsigned int)((_DWORD)v20 << 8);
  *(_QWORD *)(a1 + 8) = v25;
  if ( (unsigned int)v25 < 0xFF000000 )
  {
    v26 = *(_BYTE *)(a1 + 4);
    do
    {
      v27 = *(_BYTE **)(a1 + 24);
      *v27 = v26 + HIDWORD(*(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 24) = v27 + 1;
      if ( v27 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
      {
        v28 = *(_QWORD *)(a1 + 40);
        v29 = &v27[-v28 + 1];
        if ( v29 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v27, v28, v29) )
          *(_DWORD *)(a1 + 64) = 9;
        *(_QWORD *)(a1 + 56) += v29;
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 40);
      }
      v8 = (*(_QWORD *)(a1 + 16))-- == 1;
      v26 = -1;
    }
    while ( !v8 );
    LODWORD(v25) = *(_DWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 4) = BYTE3(v25);
  }
  ++*(_QWORD *)(a1 + 16);
  result = (unsigned int)((_DWORD)v25 << 8);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}

