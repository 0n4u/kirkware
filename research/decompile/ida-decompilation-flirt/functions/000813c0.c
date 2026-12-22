// RVA 0x813C0  EA 0x1E5DCC813C0  size 922
// name sub_1E5DCC813C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC813C0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rsi
  LPSTR ExtensionA; // rax
  size_t v5; // r8
  void **v6; // r15
  void **v7; // r14
  size_t v8; // r13
  void **v9; // rax
  size_t v10; // rdi
  void **v11; // rax
  void **v12; // rbx
  signed __int64 v13; // r15
  void **v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r15
  const void *v17; // rdx
  void **v18; // rcx
  _QWORD *v19; // rdx
  void **v20; // rcx
  void **v22; // rax
  _QWORD *v23; // rdx
  void *v24; // rcx
  void *Buf1[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t Size[2]; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[128]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h]
  _QWORD v30[19]; // [rsp+F8h] [rbp-8h] BYREF

  v3 = a1;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  ExtensionA = PathFindExtensionA((LPCSTR)a1);
  *(_OWORD *)Buf1 = 0;
  *(_OWORD *)Size = 0;
  v5 = -1;
  do
    ++v5;
  while ( ExtensionA[v5] );
  sub_1E5DCC0CA90(Buf1, ExtensionA, v5);
  v6 = Buf1;
  v7 = (void **)Buf1[0];
  v8 = Size[1];
  if ( Size[1] > 0xF )
    v6 = (void **)Buf1[0];
  v9 = Buf1;
  if ( Size[1] > 0xF )
    v9 = (void **)Buf1[0];
  v10 = Size[0];
  v11 = (void **)((char *)v9 + Size[0]);
  v12 = Buf1;
  if ( Size[1] > 0xF )
    v12 = (void **)Buf1[0];
  if ( v12 != v11 )
  {
    v13 = (char *)v6 - (char *)v12;
    v14 = v11;
    do
    {
      *((_BYTE *)v12 + v13) = tolower(*(char *)v12);
      v12 = (void **)((char *)v12 + 1);
    }
    while ( v12 != v14 );
    v8 = Size[1];
    v10 = Size[0];
    v7 = (void **)Buf1[0];
  }
  v15 = qword_1E5DD7695A0;
  v16 = qword_1E5DD7695A8;
  if ( qword_1E5DD7695A0 != qword_1E5DD7695A8 )
  {
    while ( 1 )
    {
      v17 = (const void *)v15;
      if ( *(_QWORD *)(v15 + 24) > 0xFu )
        v17 = *(const void **)v15;
      v18 = Buf1;
      if ( v8 > 0xF )
        v18 = v7;
      if ( v10 == *(_QWORD *)(v15 + 16) && (!v10 || !memcmp(v18, v17, v10)) )
        break;
      v15 += 32;
      if ( v15 == v16 )
        goto LABEL_24;
    }
    if ( v8 <= 0xF )
      goto LABEL_31;
    v22 = v7;
    if ( v8 + 1 < 0x1000 || (v7 = (void **)*(v7 - 1), (unsigned __int64)((char *)v22 - (char *)v7 - 8) <= 0x1F) )
    {
      v20 = v7;
      goto LABEL_30;
    }
    goto LABEL_43;
  }
LABEL_24:
  v19 = v3;
  if ( v3[3] > 0xFu )
    v19 = (_QWORD *)*v3;
  sub_1E5DCC87A20(&v27, v19, 34);
  *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&Size[1] + *(int *)(v27 + 4) + 4) = *(_DWORD *)(v27 + 4) - 168;
  if ( !v29 )
  {
    *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)((char *)&Size[1] + *(int *)(v27 + 4) + 4) = *(_DWORD *)(v27 + 4) - 168;
    sub_1E5DCC86680(v28);
    *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::ostream::`vftable';
    *(_DWORD *)((char *)&Size[1] + *(int *)(v27 + 4) + 4) = *(_DWORD *)(v27 + 4) - 16;
    v30[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)v30);
    if ( Size[1] <= 0xF )
    {
LABEL_31:
      *(__m128i *)Size = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(Buf1[0]) = 0;
      sub_1E5DCC10CE0((__int64)v3);
      sub_1E5DCC10CE0((__int64)a2);
      return 0;
    }
    v20 = (void **)Buf1[0];
    if ( Size[1] + 1 < 0x1000
      || (v20 = *((void ***)Buf1[0] - 1), (unsigned __int64)((char *)Buf1[0] - (char *)v20 - 8) <= 0x1F) )
    {
LABEL_30:
      j_j_j__free_base(v20);
      goto LABEL_31;
    }
LABEL_43:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  v23 = a2;
  if ( a2[3] > 0xFu )
    v23 = (_QWORD *)*a2;
  sub_1E5DCC867E0(&v27, v23, a2[2]);
  sub_1E5DCC857E0(&v27);
  *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)((char *)&Size[1] + *(int *)(v27 + 4) + 4) = *(_DWORD *)(v27 + 4) - 168;
  sub_1E5DCC86680(v28);
  *(_QWORD *)&v28[*(int *)(v27 + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)((char *)&Size[1] + *(int *)(v27 + 4) + 4) = *(_DWORD *)(v27 + 4) - 16;
  v30[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v30);
  if ( Size[1] > 0xF )
  {
    v24 = Buf1[0];
    if ( Size[1] + 1 >= 0x1000 )
    {
      v24 = *((void **)Buf1[0] - 1);
      if ( (unsigned __int64)((char *)Buf1[0] - (char *)v24 - 8) > 0x1F )
        goto LABEL_43;
    }
    j_j_j__free_base(v24);
  }
  *(__m128i *)Size = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(Buf1[0]) = 0;
  sub_1E5DCC10CE0((__int64)v3);
  sub_1E5DCC10CE0((__int64)a2);
  return 1;
}

