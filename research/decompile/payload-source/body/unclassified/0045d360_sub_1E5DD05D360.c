// RVA 0x45d360  size 741 B  kind function
// class -
// symbol sub_1E5DD05D360  category unclassified
// body is Hex-Rays output, unmodified: 0045d360.c
// RVA 0x45D360  EA 0x1E5DD05D360  size 741
// name sub_1E5DD05D360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D360(
        char *a1,
        __int64 a2,
        size_t a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rbx
  size_t v10; // r12
  char *v11; // r14
  unsigned __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rdi
  __int64 v15; // rsi
  unsigned int *v16; // r13
  __int64 v17; // r12
  unsigned int v18; // ebx
  unsigned int v19; // edi
  unsigned int v20; // esi
  unsigned int v21; // r14d
  __int64 v22; // rbx
  char *v23; // rdi
  __int64 v24; // rdi
  char *v25; // rcx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  unsigned __int64 i; // rbx
  _DWORD v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  size_t v33; // [rsp+60h] [rbp-A0h]
  char *v34; // [rsp+68h] [rbp-98h]
  _BYTE v35[96]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v37[32]; // [rsp+E0h] [rbp-20h] BYREF

  v9 = a6;
  v10 = a3;
  v33 = a3;
  v11 = a1;
  v34 = a1;
  sub_1E5DD05D990(a9, a8, v35);
  v12 = a7;
  v13 = 0;
  v14 = 0;
  v15 = 8 - a6;
  if ( a7 >= 0x20 )
  {
    v16 = (unsigned int *)(a6 + 24);
    v17 = 0;
    do
    {
      v18 = *(v16 - 2);
      v19 = *(v16 - 1);
      v20 = *v16;
      v21 = v16[1];
      v32[0] = *(v16 - 6);
      v32[1] = *(v16 - 5);
      v32[2] = *(v16 - 4);
      v32[3] = *(v16 - 3);
      sub_1E5DD05E3F0(v35, v32);
      *(_QWORD *)&v36 = __PAIR64__(v19, v18);
      *((_QWORD *)&v36 + 1) = __PAIR64__(v21, v20);
      sub_1E5DD05E3F0(v35, &v36);
      v15 = 8 - a6;
      v16 += 8;
      v17 += 32;
    }
    while ( (unsigned __int64)v16 + 8 - a6 <= a7 );
    v11 = v34;
    v12 = a7;
    v9 = a6;
    v14 = v17;
    v10 = v33;
  }
  if ( v14 + 16 <= v12 )
  {
    v22 = v14 + v9 + 8;
    do
    {
      v36 = *(_OWORD *)(v22 - 8);
      sub_1E5DD05E3F0(v35, &v36);
      v22 += 16;
      v14 += 16;
    }
    while ( v22 + v15 <= v12 );
  }
  if ( (v12 & 0xF) != 0 )
  {
    v36 = 0;
    memmove(&v36, (const void *)(v14 + a6), v12 & 0xF);
    sub_1E5DD05E3F0(v35, &v36);
  }
  if ( v11 )
  {
    if ( v10 >= 0x10 )
    {
      v23 = v11;
      do
      {
        sub_1E5DD05D650(v23, &v23[a2 - (_QWORD)v11], v35);
        v23 += 16;
        v13 += 16;
      }
      while ( (unsigned __int64)&v23[16LL - (_QWORD)v11] <= v10 );
    }
    goto LABEL_14;
  }
  if ( v10 < 0x10 )
  {
LABEL_14:
    v24 = a2;
    goto LABEL_15;
  }
  v24 = a2;
  for ( i = 16; i <= v10; i += 16LL )
  {
    sub_1E5DD05D650(&v36, i + a2 - 16, v35);
    v13 += 16;
  }
LABEL_15:
  if ( (v10 & 0xF) != 0 )
  {
    v25 = &v11[v13];
    if ( !v11 )
      v25 = (char *)&v36;
    sub_1E5DD05D750(v25, v24 + v13, v10 & 0xF, v35);
  }
  sub_1E5DD05E060((unsigned int)v37, a5, v12, v10, (__int64)v35);
  v26 = -1;
  if ( a5 == 16 )
  {
    v27 = sub_1E5DD05CF50((__int64)v37, a4);
    goto LABEL_27;
  }
  if ( a5 == 32 )
  {
    v27 = sub_1E5DD05CFA0((__int64)v37, a4);
LABEL_27:
    v26 = v27;
    if ( !v27 )
      return v26;
  }
  if ( v11 )
    memset(v11, 0, v10);
  return v26;
}

