// RVA 0x3b7110  size 850 B  kind function
// class -
// symbol sub_1E5DCFB7110  category unclassified
// body is Hex-Rays output, unmodified: 003b7110.c
// RVA 0x3B7110  EA 0x1E5DCFB7110  size 850
// name sub_1E5DCFB7110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB7110(_QWORD *a1, int *a2, int *a3, int a4, _BYTE *a5, char a6)
{
  char *v6; // r10
  int v7; // ebx
  char v10; // r12
  unsigned int v12; // r9d
  __int64 v13; // r11
  int v14; // edi
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // r8
  int *v18; // r8
  int v19; // edx
  int v20; // edx
  unsigned int v21; // eax
  int v22; // r11d
  int v23; // edi
  int v24; // r10d
  int v25; // edx
  _DWORD *v26; // rax
  int *v27; // r8
  int v28; // ebp
  int v29; // edi
  char *v30; // rbx
  __int64 v31; // r14
  __int64 result; // rax
  _DWORD *v33; // rax
  int *v34; // r8
  int v35; // edx
  _DWORD *v36; // rax
  int *v37; // rdx
  int v39; // [rsp+48h] [rbp-90h]
  int v40; // [rsp+4Ch] [rbp-8Ch]
  char v41; // [rsp+50h] [rbp-88h] BYREF
  char v42; // [rsp+60h] [rbp-78h] BYREF
  int v43; // [rsp+70h] [rbp-68h]
  int v44; // [rsp+74h] [rbp-64h]
  int v45; // [rsp+78h] [rbp-60h]
  int v46; // [rsp+7Ch] [rbp-5Ch]

  v6 = &v41;
  v7 = 0;
  v39 = *a2;
  v10 = a5[9];
  v40 = *a3;
  v12 = 0;
  v13 = 0;
  do
  {
    v14 = *((_DWORD *)v6 - 2);
    v15 = a1[2];
    *(_DWORD *)v6 = v14;
    if ( a5[v13] )
    {
      if ( v12 < (unsigned int)((a1[3] - v15) >> 3) )
      {
        v18 = (int *)(v15 + 8LL * v12);
        if ( v18[1] == 1 )
        {
          v20 = *v18;
          v21 = (unsigned int)*v18 >> 31;
          v17 = v15;
          v19 = (int)(v20 - v21 + 0x2000) >> 14;
        }
        else
        {
          v19 = *v18;
          v17 = v15;
          if ( *(_DWORD *)(v15 + 8LL * v12 + 4) == 2 )
          {
            ++v12;
            *(_DWORD *)v6 = v14 + (v19 << 16);
            goto LABEL_14;
          }
        }
        ++v12;
        *(_DWORD *)v6 = v14 + v19;
      }
      else
      {
        v16 = (_DWORD *)a1[1];
        if ( v16 && !*v16 )
          *v16 = 130;
        v17 = a1[2];
        v15 = v17;
        *(_DWORD *)v6 = v14;
        ++v12;
      }
    }
    else
    {
      v17 = v15;
    }
LABEL_14:
    ++v13;
    v6 += 4;
  }
  while ( v13 < (v10 != 0) + 9LL );
  if ( v10 )
  {
    v22 = v44;
  }
  else
  {
    v22 = *a3;
    v44 = *a3;
  }
  if ( a6 )
  {
    v23 = v43;
    if ( v43 - *a2 >= 0 )
      v24 = v43 - *a2;
    else
      v24 = *a2 - v43;
    if ( v22 - *a3 >= 0 )
      v25 = v22 - *a3;
    else
      v25 = *a3 - v22;
    if ( v12 < (unsigned int)((a1[3] - v15) >> 3) )
    {
      v27 = (int *)(v15 + 8LL * v12);
      if ( v27[1] == 1 )
      {
        v7 = (int)(*v27 - ((unsigned int)*v27 >> 31) + 0x2000) >> 14;
      }
      else
      {
        v7 = *v27;
        if ( v27[1] == 2 )
          v7 <<= 16;
      }
    }
    else
    {
      v26 = (_DWORD *)a1[1];
      if ( v26 && !*v26 )
        *v26 = 130;
    }
    if ( v24 > v25 )
    {
      v28 = v23 + v7;
      v45 = v23 + v7;
      goto LABEL_35;
    }
    v28 = *a2;
    v29 = v22 + v7;
    v45 = *a2;
    goto LABEL_36;
  }
  if ( !a5[10] )
  {
    v28 = *a2;
    v15 = v17;
    goto LABEL_52;
  }
  if ( v12 >= (unsigned int)((a1[3] - v15) >> 3) )
  {
    v33 = (_DWORD *)a1[1];
    if ( v33 && !*v33 )
    {
      *v33 = 130;
      v15 = a1[2];
    }
    v28 = v43;
    ++v12;
    goto LABEL_52;
  }
  v34 = (int *)(v15 + 8LL * v12);
  if ( v34[1] == 1 )
  {
    v35 = (int)(*v34 - ((unsigned int)*v34 >> 31) + 0x2000) >> 14;
    goto LABEL_50;
  }
  v35 = *v34;
  if ( *(_DWORD *)(v15 + 8LL * v12 + 4) != 2 )
  {
LABEL_50:
    v28 = v35 + v43;
    ++v12;
    goto LABEL_52;
  }
  v28 = (v35 << 16) + v43;
  ++v12;
LABEL_52:
  v45 = v28;
  if ( a5[11] )
  {
    if ( v12 < (unsigned int)((a1[3] - v15) >> 3) )
    {
      v37 = (int *)(v15 + 8LL * v12);
      if ( v37[1] == 1 )
      {
        v7 = (int)(*v37 - ((unsigned int)*v37 >> 31) + 0x2000) >> 14;
      }
      else
      {
        v7 = *v37;
        if ( v37[1] == 2 )
        {
          v29 = v22 + (v7 << 16);
          goto LABEL_36;
        }
      }
    }
    else
    {
      v36 = (_DWORD *)a1[1];
      if ( v36 && !*v36 )
      {
        *v36 = 130;
        v29 = v22;
        goto LABEL_36;
      }
    }
    v29 = v22 + v7;
    goto LABEL_36;
  }
LABEL_35:
  v29 = *a3;
LABEL_36:
  v30 = &v42;
  v46 = v29;
  v31 = 2;
  do
  {
    sub_1E5DCFB8030(
      a4,
      *((_DWORD *)v30 - 4),
      *((_DWORD *)v30 - 3),
      *((_DWORD *)v30 - 2),
      *((_DWORD *)v30 - 1),
      *(_DWORD *)v30,
      *((_DWORD *)v30 + 1));
    v30 += 24;
    --v31;
  }
  while ( v31 );
  result = a1[2];
  a1[3] = result;
  *a2 = v28;
  *a3 = v29;
  return result;
}

