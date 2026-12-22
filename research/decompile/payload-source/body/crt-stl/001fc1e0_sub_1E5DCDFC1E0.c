// RVA 0x1fc1e0  size 895 B  kind function
// class -
// symbol sub_1E5DCDFC1E0  category crt-stl
// body is Hex-Rays output, unmodified: 001fc1e0.c
// RVA 0x1FC1E0  EA 0x1E5DCDFC1E0  size 895
// name sub_1E5DCDFC1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFC1E0(__int64 a1, int *a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  int v6; // edx
  __int64 v7; // r9
  int v8; // edx
  int v9; // r15d
  int v10; // r10d
  __int64 v11; // rbp
  int v12; // edi
  int v13; // r12d
  __int64 v14; // r11
  int *v15; // rbx
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // r15
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  int v24; // ecx
  int v25; // ebx
  int v26; // ecx
  int v27; // edi
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  int v31; // edi
  int v32; // edx
  int v33; // esi
  __int64 v34; // rdx
  char *v35; // rbp
  char *v36; // r15
  __int64 v37; // r12
  const void **v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rax
  _OWORD *v44; // rdx
  _OWORD *v45; // rcx
  int v46; // [rsp+60h] [rbp+8h]
  int v47; // [rsp+70h] [rbp+18h]
  __int64 v48; // [rsp+78h] [rbp+20h]

  if ( *(int *)(a1 + 4) <= 1 )
    return;
  sub_1E5DCDFC560(a1, a2, 0);
  v4 = *a2;
  if ( *a2 > 0 )
  {
    v5 = *a2;
    do
    {
      v6 = v5 - 1;
      v4 = v5;
      v7 = *((_QWORD *)a2 + 1) + 56LL * v5;
      if ( *(_DWORD *)(v7 - 24) )
        break;
      if ( *(_QWORD *)(v7 - 16) )
        break;
      *a2 = v6;
      --v5;
      v4 = v6;
    }
    while ( v6 > 0 );
  }
  v8 = *(_DWORD *)(a1 + 4);
  v9 = 0;
  v10 = 0;
  v47 = 0;
  v46 = 0;
  if ( v8 <= 0 || v4 <= 0 )
  {
    v11 = 0;
    goto LABEL_12;
  }
  v11 = *((_QWORD *)a2 + 1) + 56LL * (v4 - 1);
  if ( !v11 )
  {
LABEL_12:
    v12 = 0;
    goto LABEL_13;
  }
  v12 = *(_DWORD *)(v11 + 28) + *(_DWORD *)(v11 + 32);
LABEL_13:
  v13 = 1;
  if ( v8 > 1 )
  {
    v14 = 32;
    v48 = 32;
    do
    {
      v15 = (int *)(v14 + *(_QWORD *)(a1 + 16));
      v16 = *v15;
      v17 = v16;
      if ( (int)v16 > 0 )
      {
        v18 = *((_QWORD *)v15 + 1);
        if ( !*(_DWORD *)(56 * v16 + v18 - 24) && !*(_QWORD *)(56 * v16 + v18 - 16) )
        {
          *v15 = v16 - 1;
          v17 = v16 - 1;
        }
      }
      v19 = v17;
      if ( v17 > 0 && v11 )
      {
        v20 = *((_QWORD *)v15 + 1);
        v21 = memcmp((const void *)v11, (const void *)v20, 0x1Cu);
        v19 = v17;
        if ( !v21 && !*(_QWORD *)(v11 + 40) && !*(_QWORD *)(v20 + 40) )
        {
          *(_DWORD *)(v11 + 32) += *(_DWORD *)(v20 + 32);
          v12 += *(_DWORD *)(v20 + 32);
          memmove(*((void **)v15 + 1), (const void *)(*((_QWORD *)v15 + 1) + 56LL), 56LL * *v15 - 56);
          v19 = --*v15;
        }
        v14 = v48;
        v10 = v46;
        v9 = v47;
      }
      v10 += v15[4];
      v9 += v19;
      v47 = v9;
      v46 = v10;
      if ( v19 > 0 )
      {
        v22 = *((_QWORD *)v15 + 1);
        v23 = 0;
        v11 = v22 + 56LL * (v19 - 1);
        v24 = 0;
        do
        {
          *(_DWORD *)(v22 + v23 + 28) = v12;
          v23 += 56;
          v22 = *((_QWORD *)v15 + 1);
          ++v24;
          v12 += *(_DWORD *)(v22 + v23 - 24);
        }
        while ( v24 < *v15 );
      }
      v14 += 32;
      ++v13;
      v48 = v14;
    }
    while ( v13 < *(_DWORD *)(a1 + 4) );
  }
  v25 = 8;
  v26 = a2[1];
  v27 = v9 + *a2;
  if ( v27 > v26 )
  {
    if ( v26 )
      v28 = v26 + v26 / 2;
    else
      v28 = 8;
    v29 = v9 + *a2;
    if ( v28 > v27 )
      v29 = v28;
    sub_1E5DCDDFA50(a2, v29);
    v10 = v46;
  }
  *a2 = v27;
  v30 = a2[5];
  v31 = v10 + a2[4];
  if ( v31 > v30 )
  {
    if ( v30 )
      v25 = v30 + v30 / 2;
    v32 = v10 + a2[4];
    if ( v25 > v31 )
      v32 = v25;
    sub_1E5DCDDF4F0(a2 + 4, v32);
    v10 = v46;
  }
  a2[4] = v31;
  v33 = 1;
  v34 = *((_QWORD *)a2 + 1);
  v35 = (char *)(v34 + 56 * (*a2 - (__int64)v9));
  v36 = (char *)(*((_QWORD *)a2 + 3) + 2 * (v31 - (__int64)v10));
  if ( *(int *)(a1 + 4) > 1 )
  {
    v37 = 32;
    do
    {
      v38 = (const void **)(v37 + *(_QWORD *)(a1 + 16));
      v39 = *(int *)v38;
      if ( (_DWORD)v39 )
      {
        v40 = 56 * v39;
        memmove(v35, v38[1], 56 * v39);
        v35 += v40;
      }
      v41 = *((int *)v38 + 4);
      if ( (_DWORD)v41 )
      {
        v42 = 2 * v41;
        memmove(v36, v38[3], 2 * v41);
        v36 += v42;
      }
      ++v33;
      v37 += 32;
    }
    while ( v33 < *(_DWORD *)(a1 + 4) );
    v34 = *((_QWORD *)a2 + 1);
  }
  v43 = *a2;
  *((_QWORD *)a2 + 10) = v36;
  if ( !(_DWORD)v43 || *(_QWORD *)(56 * v43 + v34 - 16) )
    sub_1E5DCDF7390(a2);
  v44 = a2 + 34;
  v45 = (_OWORD *)(*((_QWORD *)a2 + 1) - 56LL + 56LL * *a2);
  if ( *((_DWORD *)v45 + 8) )
  {
    if ( memcmp(v45, v44, 0x1Cu) )
      sub_1E5DCDF7390(a2);
    *(_DWORD *)(a1 + 4) = 1;
  }
  else
  {
    *v45 = *v44;
    *((_QWORD *)v45 + 2) = *((_QWORD *)a2 + 19);
    *((_DWORD *)v45 + 6) = a2[40];
    *(_DWORD *)(a1 + 4) = 1;
  }
}

