// RVA 0x4517f0  size 824 B  kind function
// class -
// symbol sub_1E5DD0517F0  category unclassified
// body is Hex-Rays output, unmodified: 004517f0.c
// RVA 0x4517F0  EA 0x1E5DD0517F0  size 824
// name sub_1E5DD0517F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0517F0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 v5; // rdi
  __int64 result; // rax
  int v7; // eax
  int v8; // eax
  char *v9; // rbp
  unsigned __int64 v10; // rbx
  char *v11; // rax
  char *v12; // r14
  unsigned int v13; // ebx
  _BYTE *v14; // rax
  const char *v15; // rdx
  char v16; // dl
  unsigned int v17; // ebx
  __int64 v18; // r13
  char *v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // r15
  char *v22; // rcx
  __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  char *v25; // rax
  int v26; // [rsp+30h] [rbp-78h] BYREF
  char *v27; // [rsp+38h] [rbp-70h]
  char *v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+48h] [rbp-60h]
  unsigned __int64 v30; // [rsp+50h] [rbp-58h]
  char *v31; // [rsp+58h] [rbp-50h]
  char *v32; // [rsp+60h] [rbp-48h]
  unsigned __int64 v33; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+10h]

  v34 = a2;
  v3 = *(_DWORD *)(a1 + 1100);
  v5 = a3;
  if ( v3 )
  {
    if ( v3 == 1 )
      return sub_1E5DD04F980((unsigned int *)a1, a3);
    v7 = v3 - 1;
    *(_DWORD *)(a1 + 1100) = v7;
    if ( v7 == 1 )
    {
      sub_1E5DD04F980((unsigned int *)a1, a3);
      return sub_1E5DD044AC0(a1, (__int64)"no space in chunk cache");
    }
  }
  v8 = *(_DWORD *)(a1 + 356);
  if ( (v8 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v8 & 4) != 0 )
    *(_DWORD *)(a1 + 356) = v8 | 8;
  v9 = *(char **)(a1 + 1152);
  v10 = a3 + 1;
  if ( v9 )
  {
    if ( v10 <= *(_QWORD *)(a1 + 1160) )
    {
      v12 = *(char **)(a1 + 1152);
      goto LABEL_14;
    }
    *(_QWORD *)(a1 + 1152) = 0;
    *(_QWORD *)(a1 + 1160) = 0;
    sub_1E5DD04DE40(a1, v9);
  }
  v11 = (char *)sub_1E5DD04DF30(a1, (unsigned int)(v5 + 1));
  v9 = v11;
  v12 = v11;
  if ( !v11 )
  {
    sub_1E5DD044B80(a1, (__int64)"insufficient memory to read chunk");
    sub_1E5DD04F980((unsigned int *)a1, v5);
    return sub_1E5DD044AC0(a1, (__int64)"out of memory");
  }
  memset(v11, 0, (unsigned int)(v5 + 1));
  *(_QWORD *)(a1 + 1152) = v12;
  *(_QWORD *)(a1 + 1160) = v10;
LABEL_14:
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)v9, v5);
  result = sub_1E5DD04F980((unsigned int *)a1, 0);
  if ( (_DWORD)result )
    return result;
  v13 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_46;
  v14 = v9;
  do
  {
    if ( !*v14 )
      break;
    ++v13;
    ++v14;
  }
  while ( v13 < (unsigned int)v5 );
  if ( v13 - 1 > 0x4E )
  {
LABEL_46:
    v15 = "bad keyword";
    return sub_1E5DD044AC0(a1, (__int64)v15);
  }
  if ( v13 + 5 > (unsigned int)v5 )
    goto LABEL_21;
  v16 = v9[v13 + 1];
  if ( v16 && (v16 != 1 || v9[v13 + 2]) )
  {
    v15 = "bad compression info";
    return sub_1E5DD044AC0(a1, (__int64)v15);
  }
  v17 = v13 + 3;
  v18 = v17;
  if ( v17 < (unsigned int)v5 )
  {
    v19 = &v9[v17];
    do
    {
      if ( !*v19 )
        break;
      ++v17;
      ++v19;
    }
    while ( v17 < (unsigned int)v5 );
  }
  v20 = v17 + 1;
  v21 = v20;
  if ( v20 < (unsigned int)v5 )
  {
    v22 = &v9[v20];
    do
    {
      if ( !*v22 )
        break;
      ++v20;
      ++v22;
    }
    while ( v20 < (unsigned int)v5 );
  }
  v23 = v20 + 1;
  if ( v16 )
  {
    if ( (unsigned int)v23 < (unsigned int)v5 )
    {
      v33 = -1;
      if ( (unsigned int)sub_1E5DD04FAF0(a1, v5, v23, &v33, 1) == 1 )
      {
        v12 = *(char **)(a1 + 1152);
        v25 = &v12[v23];
      }
      else
      {
        v15 = *(const char **)(a1 + 408);
        if ( v15 )
          return sub_1E5DD044AC0(a1, (__int64)v15);
        v25 = &v12[v23];
      }
      v24 = v33;
      v25[v33] = 0;
      v26 = 2;
      goto LABEL_44;
    }
LABEL_21:
    v15 = "truncated";
    return sub_1E5DD044AC0(a1, (__int64)v15);
  }
  if ( (unsigned int)v23 > (unsigned int)v5 )
    goto LABEL_21;
  v24 = (unsigned int)(v5 - v23);
  v9[v23 + v24] = 0;
  v26 = 1;
LABEL_44:
  v31 = &v12[v18];
  v30 = v24;
  v32 = &v12[v21];
  v27 = v12;
  v28 = &v12[(unsigned int)v23];
  v29 = 0;
  result = sub_1E5DD04EE10(a1, v34, (__int64)&v26, 1);
  if ( !(_DWORD)result )
    return result;
  v15 = "insufficient memory";
  return sub_1E5DD044AC0(a1, (__int64)v15);
}

