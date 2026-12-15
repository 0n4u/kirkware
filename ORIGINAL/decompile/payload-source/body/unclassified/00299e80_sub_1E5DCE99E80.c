// RVA 0x299e80  size 940 B  kind function
// class -
// symbol sub_1E5DCE99E80  category unclassified
// body is Hex-Rays output, unmodified: 00299e80.c
// RVA 0x299E80  EA 0x1E5DCE99E80  size 940
// name sub_1E5DCE99E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE99E80(_BYTE *a1, _BYTE *a2, char a3, char a4, __int64 a5)
{
  _BYTE *v7; // rbx
  const void **v8; // rdi
  __int64 v9; // r15
  size_t v10; // r14
  __int64 v11; // rax
  size_t v12; // r8
  _BYTE *v13; // rcx
  size_t v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rax
  size_t v24; // r8
  __int64 i; // rsi
  __int64 v26; // rax
  size_t v27; // r8
  __int64 v28; // [rsp+30h] [rbp-31h] BYREF
  __int128 v29; // [rsp+38h] [rbp-29h] BYREF
  __int128 v30; // [rsp+48h] [rbp-19h]
  __int128 v31; // [rsp+58h] [rbp-9h] BYREF
  __int128 v32; // [rsp+68h] [rbp+7h]
  int v33; // [rsp+78h] [rbp+17h]
  char v34; // [rsp+7Ch] [rbp+1Bh]
  char v35; // [rsp+7Dh] [rbp+1Ch]
  __int128 v36; // [rsp+80h] [rbp+1Fh] BYREF
  __int128 v37; // [rsp+90h] [rbp+2Fh]

  v7 = a1;
  v8 = (const void **)qword_1E5DD3D5F30;
  v9 = xmmword_1E5DD3D5F38;
  v10 = -1;
  if ( a3 )
  {
    if ( qword_1E5DD3D5F30 == (LPVOID)xmmword_1E5DD3D5F38 )
      goto LABEL_12;
    do
    {
      v11 = -1;
      do
        ++v11;
      while ( v7[v11] );
      v12 = (size_t)v8[2];
      v13 = v8;
      if ( (unsigned __int64)v8[3] > 0xF )
        v13 = *v8;
      if ( v12 == v11 && (!v12 || !memcmp(v13, v7, v12)) )
        break;
      v8 += 13;
    }
    while ( v8 != (const void **)v9 );
    if ( v8 == (const void **)v9 )
    {
LABEL_12:
      v29 = 0;
      v30 = 0;
      v14 = -1;
      do
        ++v14;
      while ( v7[v14] );
      std::string::string(&v29, v7, v14);
      v31 = 0;
      v32 = 0;
      do
        ++v10;
      while ( a2[v10] );
      std::string::string(&v31, a2, v10);
      v33 = 0;
      v34 = 0;
      v35 = a4;
      sub_1E5DCC0F400((__int64)&v36, a5);
      v16 = xmmword_1E5DD3D5F38;
      if ( (_QWORD)xmmword_1E5DD3D5F38 == *((_QWORD *)&xmmword_1E5DD3D5F38 + 1) )
      {
        sub_1E5DCEEB6E0(v15, xmmword_1E5DD3D5F38, &v29);
        v19 = *((_QWORD *)&v37 + 1);
        v18 = *((_QWORD *)&v32 + 1);
        v17 = *((_QWORD *)&v30 + 1);
      }
      else
      {
        *(_OWORD *)xmmword_1E5DD3D5F38 = v29;
        *(_OWORD *)(v16 + 16) = v30;
        v17 = 15;
        LOBYTE(v29) = 0;
        *(_OWORD *)(v16 + 32) = v31;
        *(_OWORD *)(v16 + 48) = v32;
        v18 = 15;
        LOBYTE(v31) = 0;
        *(_DWORD *)(v16 + 64) = v33;
        *(_BYTE *)(v16 + 68) = v34;
        *(_BYTE *)(v16 + 69) = v35;
        *(_OWORD *)(v16 + 72) = v36;
        *(_OWORD *)(v16 + 88) = v37;
        v19 = 15;
        LOBYTE(v36) = 0;
        *(_QWORD *)&xmmword_1E5DD3D5F38 = xmmword_1E5DD3D5F38 + 104;
      }
      if ( v19 > 0xF )
      {
        v20 = (void *)v36;
        if ( v19 + 1 >= 0x1000 )
        {
          v20 = *(void **)(v36 - 8);
          if ( (unsigned __int64)(v36 - (_QWORD)v20 - 8) > 0x1F )
            goto LABEL_56;
        }
        operator_delete(v20);
      }
      if ( v18 > 0xF )
      {
        v21 = (void *)v31;
        if ( v18 + 1 >= 0x1000 )
        {
          v21 = *(void **)(v31 - 8);
          if ( (unsigned __int64)(v31 - (_QWORD)v21 - 8) > 0x1F )
            goto LABEL_56;
        }
        operator_delete(v21);
      }
      if ( v17 > 0xF )
      {
        v22 = (void *)v29;
        if ( v17 + 1 < 0x1000 || (v22 = *(void **)(v29 - 8), (unsigned __int64)(v29 - (_QWORD)v22 - 8) <= 0x1F) )
        {
          operator_delete(v22);
          goto LABEL_55;
        }
LABEL_56:
        invalid_parameter_noinfo_noreturn();
      }
    }
    else if ( !sub_1E5DCC29960(v8 + 4, a2) )
    {
      do
        ++v10;
      while ( a2[v10] );
      sub_1E5DCC2A700((__int64)(v8 + 4), a2, v10);
    }
  }
  else
  {
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        v23 = -1;
        do
          ++v23;
        while ( v7[v23] );
        v24 = (size_t)v8[2];
        a1 = v8;
        if ( (unsigned __int64)v8[3] > 0xF )
          a1 = *v8;
        if ( v24 == v23 && (!v24 || !memcmp(a1, v7, v24)) )
          break;
        v8 += 13;
      }
      while ( v8 != (const void **)v9 );
      if ( v8 != (const void **)v9 )
      {
        for ( i = (__int64)(v8 + 13); i != v9; i += 104 )
        {
          v26 = -1;
          do
            ++v26;
          while ( v7[v26] );
          v27 = *(_QWORD *)(i + 16);
          a1 = (_BYTE *)i;
          if ( *(_QWORD *)(i + 24) > 0xFu )
            a1 = *(_BYTE **)i;
          if ( v27 != v26 || v27 && memcmp(a1, v7, v27) )
          {
            sub_1E5DCC1EB30((__int64)v8, i);
            sub_1E5DCC1EB30((__int64)(v8 + 4), i + 32);
            *((_DWORD *)v8 + 16) = *(_DWORD *)(i + 64);
            *((_BYTE *)v8 + 68) = *(_BYTE *)(i + 68);
            *((_BYTE *)v8 + 69) = *(_BYTE *)(i + 69);
            sub_1E5DCC1EB30((__int64)(v8 + 9), i + 72);
            v8 += 13;
          }
        }
      }
    }
    sub_1E5DCD90530((__int64)a1, &v28, (__int64)v8, v9);
  }
LABEL_55:
  std::string::_Tidy_deallocate(a5);
}

