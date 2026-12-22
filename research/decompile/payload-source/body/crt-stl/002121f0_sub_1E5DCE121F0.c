// RVA 0x2121f0  size 1324 B  kind function
// class -
// symbol sub_1E5DCE121F0  category crt-stl
// body is Hex-Rays output, unmodified: 002121f0.c
// RVA 0x2121F0  EA 0x1E5DCE121F0  size 1324
// name sub_1E5DCE121F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE121F0(__int64 a1, int a2, int a3, int a4, float *a5, char *a6, _BYTE *a7, _BYTE *a8)
{
  char *v8; // rsi
  unsigned __int64 v9; // r10
  __int64 v10; // r15
  __int64 v12; // r12
  char i; // al
  _BYTE *v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax
  char *j; // rdi
  char v18; // al
  char *v19; // rbp
  char v20; // al
  char *v21; // rcx
  __int64 v22; // rax
  int v24; // ebp
  __int64 v25; // rdi
  int v26; // r14d
  float v27; // xmm0_4
  char v28; // al
  size_t v29; // rdi
  _BYTE *v30; // rdx
  _BYTE *v31; // r10
  _BYTE *v32; // rax
  bool result; // al
  __int64 v34; // rcx
  int v35; // edx
  char v36[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v37[88]; // [rsp+60h] [rbp-58h] BYREF

  v8 = a6;
  v9 = 0x1E5DCC00000uLL;
  v10 = a4;
  v12 = 32LL * a4;
  for ( i = *a6; i; ++v8 )
  {
    if ( i == 37 )
    {
      if ( v8[1] != 37 )
        break;
      ++v8;
    }
    i = v8[1];
  }
  if ( *v8 != 37 )
    goto LABEL_15;
  v14 = sub_1E5DCE12060(v8);
  if ( *v14 )
  {
    v15 = 32;
    v16 = v14 - v8 + 1;
    if ( v16 < 0x20 )
      v15 = v16;
    if ( v15 )
    {
      if ( v15 > 1 )
      {
        sub_1E5DD16BCD0(v37, v8, v15 - 1);
        v9 = 0x1E5DCC00000uLL;
      }
      v36[v15 + 31] = 0;
    }
    v8 = v37;
    if ( !v37[0] )
LABEL_15:
      v8 = *(char **)(v12 + v9 + 6662880);
  }
  sub_1E5DCE10150((__int64)v36, 32, v10, a5, (__int64)v8);
  for ( j = v36; ; ++j )
  {
    v18 = *j;
    if ( *j != 32 && v18 != 9 )
      break;
  }
  v19 = j;
  if ( v18 )
  {
    do
      ++j;
    while ( *j );
    if ( j > v19 )
    {
      do
      {
        v20 = *(j - 1);
        v21 = j - 1;
        if ( v20 != 32 && v20 != 9 )
          break;
        --j;
      }
      while ( v21 > v19 );
    }
  }
  if ( v19 != v36 )
    memmove(v36, v19, j - v19);
  v36[j - v19] = 0;
  if ( (unsigned int)(v10 - 8) <= 1 )
  {
    v24 = 0x20000;
  }
  else
  {
    if ( !*v8 )
      goto LABEL_34;
    v22 = -1;
    while ( v8[++v22] != 0 )
      ;
    if ( ((v8[v22 - 1] - 88) & 0xDF) != 0 )
LABEL_34:
      v24 = 1;
    else
      v24 = 2;
  }
  v25 = qword_1E5DD3EA8C8;
  v26 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24040);
  if ( v26 != a2 )
    sub_1E5DCDCA250(0, 0);
  *(_QWORD *)(*(_QWORD *)(v25 + 16456) + 256LL) = *(_QWORD *)a1;
  v27 = *(float *)(a1 + 12) - *(float *)(a1 + 4);
  *(float *)&a6 = *(float *)(a1 + 8) - *(float *)a1;
  *((float *)&a6 + 1) = v27;
  v28 = sub_1E5DCE150E0(a3, 0, (unsigned int)v36, 32, (__int64)&a6, v24 | 0x18000010u, 0, 0);
  if ( v26 != a2 )
    *(_DWORD *)(v25 + 24040) = *(_DWORD *)(v25 + 16552);
  if ( !v28 )
    return 0;
  v29 = *(_QWORD *)((char *)&unk_1E5DD25AAD0 + v12);
  memmove(&a6, a5, v29);
  sub_1E5DCE10230(v36, v10, (char *)a5, v8);
  v30 = a7;
  v31 = a8;
  if ( a7 )
  {
    if ( a8 && (int)sub_1E5DCE10440(v10, a7, a8) > 0 )
    {
      v32 = v30;
      v30 = v31;
      v31 = v32;
    }
    goto LABEL_47;
  }
  if ( a8 )
  {
LABEL_47:
    switch ( v10 )
    {
      case 0LL:
        if ( v30 && *(_BYTE *)a5 < *v30 )
        {
          *(_BYTE *)a5 = *v30;
        }
        else if ( v31 && *(_BYTE *)a5 > *v31 )
        {
          *(_BYTE *)a5 = *v31;
        }
        break;
      case 1LL:
        if ( v30 && *(_BYTE *)a5 < *v30 )
        {
          *(_BYTE *)a5 = *v30;
        }
        else if ( v31 && *(_BYTE *)a5 > *v31 )
        {
          *(_BYTE *)a5 = *v31;
        }
        break;
      case 2LL:
        if ( v30 && *(_WORD *)a5 < *(_WORD *)v30 )
        {
          *(_WORD *)a5 = *(_WORD *)v30;
        }
        else if ( v31 && *(_WORD *)a5 > *(_WORD *)v31 )
        {
          *(_WORD *)a5 = *(_WORD *)v31;
        }
        break;
      case 3LL:
        if ( v30 && *(_WORD *)a5 < *(_WORD *)v30 )
        {
          *(_WORD *)a5 = *(_WORD *)v30;
        }
        else if ( v31 && *(_WORD *)a5 > *(_WORD *)v31 )
        {
          *(_WORD *)a5 = *(_WORD *)v31;
        }
        break;
      case 4LL:
        if ( v30 && *(_DWORD *)a5 < *(_DWORD *)v30 )
        {
          *a5 = *(float *)v30;
        }
        else if ( v31 && *(_DWORD *)a5 > *(_DWORD *)v31 )
        {
          *a5 = *(float *)v31;
        }
        break;
      case 5LL:
        if ( v30 && *(_DWORD *)a5 < *(_DWORD *)v30 )
        {
          *a5 = *(float *)v30;
        }
        else if ( v31 && *(_DWORD *)a5 > *(_DWORD *)v31 )
        {
          *a5 = *(float *)v31;
        }
        break;
      case 6LL:
        if ( v30 && *(_QWORD *)a5 < *(_QWORD *)v30 )
        {
          *(_QWORD *)a5 = *(_QWORD *)v30;
        }
        else if ( v31 && *(_QWORD *)a5 > *(_QWORD *)v31 )
        {
          *(_QWORD *)a5 = *(_QWORD *)v31;
        }
        break;
      case 7LL:
        if ( v30 && *(_QWORD *)a5 < *(_QWORD *)v30 )
        {
          *(_QWORD *)a5 = *(_QWORD *)v30;
        }
        else if ( v31 && *(_QWORD *)a5 > *(_QWORD *)v31 )
        {
          *(_QWORD *)a5 = *(_QWORD *)v31;
        }
        break;
      case 8LL:
        if ( v30 && *(float *)v30 > *a5 )
        {
          *a5 = *(float *)v30;
        }
        else if ( v31 && *a5 > *(float *)v31 )
        {
          *a5 = *(float *)v31;
        }
        break;
      case 9LL:
        if ( v30 && *(double *)v30 > *(double *)a5 )
        {
          *(_QWORD *)a5 = *(_QWORD *)v30;
        }
        else if ( v31 && *(double *)a5 > *(double *)v31 )
        {
          *(_QWORD *)a5 = *(_QWORD *)v31;
        }
        break;
      default:
        break;
    }
  }
  result = memcmp(&a6, a5, v29) != 0;
  if ( result )
  {
    v34 = qword_1E5DD3EA8C8;
    if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
    {
      v35 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
      if ( v35 == a2 || !v35 )
        *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
      *(_DWORD *)(v34 + 18880) |= 4u;
    }
  }
  return result;
}

