// RVA 0x4f250  size 786 B  kind function
// class -
// symbol sub_1E5DCC4F250  category crt-stl
// body is Hex-Rays output, unmodified: 0004f250.c
// RVA 0x4F250  EA 0x1E5DCC4F250  size 786
// name sub_1E5DCC4F250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4F250(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  _BYTE *v3; // r10
  __int64 v6; // r13
  __int64 v7; // rcx
  _BYTE *v8; // rbp
  int v9; // ebx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbp
  char *v15; // r15
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  size_t v19; // r8
  unsigned __int64 v20; // rsi
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  __int64 v23; // rbx
  size_t v24; // r8
  __int64 v25; // rdx
  char *v27; // r11
  char *v28; // r9
  __int64 v29; // rcx
  bool v30; // sf
  unsigned __int64 v31; // rdx
  int *v32; // r10
  __int64 v33; // r8
  char *v34; // r11
  int v35; // edx
  int v36; // [rsp+20h] [rbp-38h]
  int v37; // [rsp+24h] [rbp-34h] BYREF
  _DWORD v38[12]; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_BYTE **)a1;
  v6 = a2[1] + 32 * ((__int64)(*a2 - *(_QWORD *)a1) >> 2);
  if ( !a3 )
    return v6;
  v7 = *(_QWORD *)(a1 + 24);
  if ( 0x7FFFFFFFFFFFFFFFLL - v7 < a3 )
    sub_1E5DCC4F230();
  v8 = *(_BYTE **)(a1 + 8);
  v9 = 0;
  v10 = (v7 + a3 + 31) >> 5;
  v36 = 0;
  v11 = (v8 - v3) >> 2;
  if ( v10 < v11 )
  {
    *(_QWORD *)(a1 + 8) = &v3[4 * v10];
    goto LABEL_35;
  }
  if ( v10 > v11 )
  {
    v12 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v3) >> 2;
    if ( v10 > v12 )
    {
      v13 = v12 >> 1;
      if ( v12 <= 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) )
      {
        v14 = v12 + v13;
        if ( v12 + v13 < v10 )
          v14 = v10;
        if ( v14 > 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05B10(v12, v13);
      }
      else
      {
        v14 = 0x3FFFFFFFFFFFFFFFLL;
      }
      v37 = 0;
      v15 = (char *)operator_new(4 * v14);
      v16 = v10 - v11;
      v17 = 0;
      while ( 1 )
      {
        v18 = *((_BYTE *)&v36 + v17++);
        if ( v18 != *((_BYTE *)&v38[-1] + v17 - 1) )
          break;
        if ( v17 == 4 )
          goto LABEL_18;
      }
      v9 = v18 < *((_BYTE *)&v38[-1] + v17 - 1) ? -1 : 1;
LABEL_18:
      if ( v9 )
      {
        if ( !v16 )
        {
LABEL_23:
          memmove(v15, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
          sub_1E5DCC2E860(a1, (__int64)v15, v10, v14);
          goto LABEL_35;
        }
        v19 = 4 * v16;
      }
      else
      {
        v19 = 4 * v16;
      }
      memset(&v15[4 * v11], 0, v19);
      goto LABEL_23;
    }
    v20 = v10 - v11;
    v38[0] = 0;
    v21 = 0;
    while ( 1 )
    {
      v22 = *((_BYTE *)&v36 + v21++);
      if ( v22 != *((_BYTE *)v38 + v21 - 1) )
        break;
      if ( v21 == 4 )
        goto LABEL_29;
    }
    v9 = v22 < *((_BYTE *)v38 + v21 - 1) ? -1 : 1;
LABEL_29:
    if ( v9 )
    {
      if ( !v20 )
      {
LABEL_34:
        *(_QWORD *)(a1 + 8) = v8;
        goto LABEL_35;
      }
      v23 = 4 * v20;
      v24 = 4 * v20;
    }
    else
    {
      v23 = 4 * v20;
      v24 = 4 * v20;
    }
    memset(v8, 0, v24);
    v8 += v23;
    goto LABEL_34;
  }
LABEL_35:
  v25 = *(_QWORD *)(a1 + 24);
  if ( v25 )
  {
    v27 = *(char **)a1;
    if ( v25 >= 0 )
      v28 = &v27[4 * ((unsigned __int64)v25 >> 5)];
    else
      v28 = &v27[-4 * ((unsigned __int64)~v25 >> 5) - 4];
    v29 = *(_QWORD *)(a1 + 24) & 0x1FLL;
    v30 = (__int64)(a3 + v25) < 0;
    v31 = a3 + v25;
    *(_QWORD *)(a1 + 24) = v31;
    if ( v30 && v31 )
      v32 = (int *)&v27[-4 * (~v31 >> 5) - 4];
    else
      v32 = (int *)&v27[4 * (v31 >> 5)];
    v33 = v31 & 0x1F;
    if ( v6 >= 0 )
      v34 = &v27[4 * ((unsigned __int64)v6 >> 5)];
    else
      v34 = &v27[-4 * ((unsigned __int64)~v6 >> 5) - 4];
    while ( v34 != v28 || (v6 & 0x1F) != v29 )
    {
      if ( v29 )
      {
        --v29;
      }
      else
      {
        v29 = 31;
        v28 -= 4;
      }
      if ( v33 )
      {
        --v33;
      }
      else
      {
        v33 = 31;
        --v32;
      }
      v35 = *v32;
      if ( ((1 << v29) & *(_DWORD *)v28) != 0 )
        *v32 = v35 | (1 << v33);
      else
        *v32 = v35 & ~(1 << v33);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 24) = a3;
  }
  return v6;
}

