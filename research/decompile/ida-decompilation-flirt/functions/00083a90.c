// RVA 0x83A90  EA 0x1E5DCC83A90  size 1095
// name sub_1E5DCC83A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC83A90(__int64 *a1, _QWORD *a2)
{
  __int64 *v3; // rdi
  LPSTR ExtensionA; // rax
  size_t v5; // r8
  void **v6; // r15
  void **v7; // r14
  size_t v8; // r13
  void **v9; // rax
  size_t v10; // rsi
  void **v11; // rax
  void **v12; // rbx
  signed __int64 v13; // r15
  void **v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // r15
  const void *v17; // rdx
  void **v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rax
  __int32 v22; // ecx
  bool v23; // bl
  __int64 *v24; // rdx
  void **v25; // rcx
  void **v27; // rax
  _QWORD *v28; // rdx
  void *v29; // rcx
  void *Buf1[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t Size[2]; // [rsp+40h] [rbp-C0h]
  __m128i v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _BYTE v34[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[128]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+118h] [rbp+18h]
  _QWORD v38[19]; // [rsp+138h] [rbp+38h] BYREF

  v3 = a1;
  if ( (unsigned __int64)a1[3] > 0xF )
    a1 = (__int64 *)*a1;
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
      goto LABEL_37;
    v27 = v7;
    if ( v8 + 1 < 0x1000 || (v7 = (void **)*(v7 - 1), (unsigned __int64)((char *)v27 - (char *)v7 - 8) <= 0x1F) )
    {
      v25 = v7;
      goto LABEL_36;
    }
    goto LABEL_51;
  }
LABEL_24:
  v19 = v3[2];
  v20 = (__int64)v3;
  if ( (unsigned __int64)v3[3] > 0xF )
    v20 = *v3;
  v32.m128i_i64[0] = v20;
  v32.m128i_i64[1] = v19;
  sub_1E5DCC881C0(v34, &v32, 0);
  v21 = sub_1E5DCC7CEA0(&v32, (__int64)v34);
  v33 = *(_QWORD *)v21;
  v22 = v21[2];
  v32.m128i_i32[0] = v22;
  v32.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( (_DWORD)v33 )
  {
    v23 = (_DWORD)v33 == 1;
  }
  else
  {
    v23 = 1;
    if ( v22 )
      sub_1E5DCC7C220((__int64)"exists", &v32, (__int64)v34);
  }
  sub_1E5DCC877E0(v34);
  if ( v23 )
  {
LABEL_33:
    if ( Size[1] <= 0xF )
    {
LABEL_37:
      *(__m128i *)Size = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(Buf1[0]) = 0;
      sub_1E5DCC10CE0((__int64)v3);
      sub_1E5DCC10CE0((__int64)a2);
      return 0;
    }
    v25 = (void **)Buf1[0];
    if ( Size[1] + 1 < 0x1000
      || (v25 = *((void ***)Buf1[0] - 1), (unsigned __int64)((char *)Buf1[0] - (char *)v25 - 8) <= 0x1F) )
    {
LABEL_36:
      j_j_j__free_base(v25);
      goto LABEL_37;
    }
LABEL_51:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  v24 = v3;
  if ( (unsigned __int64)v3[3] > 0xF )
    v24 = (__int64 *)*v3;
  sub_1E5DCC87A20(&v35, v24, 40);
  *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 168;
  if ( !v37 )
  {
    *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::ofstream::`vftable';
    *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 168;
    sub_1E5DCC86680(v36);
    *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::ostream::`vftable';
    *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 16;
    v38[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((struct std::ios_base *)v38);
    goto LABEL_33;
  }
  v28 = a2;
  if ( a2[3] > 0xFu )
    v28 = (_QWORD *)*a2;
  sub_1E5DCC867E0(&v35, v28, a2[2]);
  sub_1E5DCC857E0(&v35);
  *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::ofstream::`vftable';
  *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 168;
  sub_1E5DCC86680(v36);
  *(_QWORD *)&v36[*(int *)(v35 + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)&v34[*(int *)(v35 + 4) + 28] = *(_DWORD *)(v35 + 4) - 16;
  v38[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v38);
  if ( Size[1] > 0xF )
  {
    v29 = Buf1[0];
    if ( Size[1] + 1 >= 0x1000 )
    {
      v29 = *((void **)Buf1[0] - 1);
      if ( (unsigned __int64)((char *)Buf1[0] - (char *)v29 - 8) > 0x1F )
        goto LABEL_51;
    }
    j_j_j__free_base(v29);
  }
  *(__m128i *)Size = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(Buf1[0]) = 0;
  sub_1E5DCC10CE0((__int64)v3);
  sub_1E5DCC10CE0((__int64)a2);
  return 1;
}

