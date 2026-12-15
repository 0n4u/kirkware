// RVA 0x3d67b0  size 818 B  kind function
// class -
// symbol sub_1E5DCFD67B0  category unclassified
// body is Hex-Rays output, unmodified: 003d67b0.c
// RVA 0x3D67B0  EA 0x1E5DCFD67B0  size 818
// name sub_1E5DCFD67B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFD67B0(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  int v6; // r9d
  __int64 v8; // r11
  int v9; // r8d
  _DWORD *v10; // r12
  __int64 v11; // r10
  _DWORD *v12; // rdi
  unsigned int v13; // r13d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // ebx
  int v18; // r8d
  __int64 v19; // rdx
  unsigned __int8 v20; // al
  _BYTE *v21; // r15
  unsigned int v22; // r14d
  char v23; // al
  _DWORD *v24; // rcx
  int v25; // eax
  int v26; // r10d
  int v27; // ebx
  int v28; // edx
  int v29; // r8d
  int v30; // r9d
  int v31; // r11d
  int v32; // r10d
  int v33; // eax
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // ecx
  int v38; // r10d
  int v39; // ecx
  int v40; // r8d
  char v41; // dl
  int v42; // ecx
  int v43; // edx
  int v44; // ebx
  int v45; // ecx
  int v46; // r14d
  char result; // al
  int v48; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(a1 + 128);
  v8 = a3;
  v9 = *(_DWORD *)(a1 + 8);
  v10 = (_DWORD *)(v4 + 8 * v8);
  v6 = *(_DWORD *)(a1 + 12);
  v11 = a2;
  v12 = (_DWORD *)(v4 + 8LL * a2);
  v13 = *v12 * v6 - v9;
  v14 = *v10 * v6 - v9;
  v15 = v12[1] * v6 - v9;
  v16 = v10[1] * v6 - v9;
  v48 = v15;
  v17 = v15;
  v18 = v16;
  if ( a4 )
  {
    v17 = v13;
    v18 = v14;
    v48 = v13;
    v13 = v15;
    v14 = v16;
  }
  v19 = *(_QWORD *)(a1 + 136);
  v20 = *(_BYTE *)(v19 + v11);
  v21 = (_BYTE *)(v19 + v11);
  if ( (v20 & 4) != 0 )
    *(_BYTE *)(a1 + 60) = v20 >> 5;
  if ( (*v21 & 3) == 2 )
  {
LABEL_43:
    *(_DWORD *)(a1 + 56) = 20;
    return 1;
  }
  if ( (*v21 & 3) == 0 )
  {
    if ( (*(_BYTE *)(v19 + v8) & 3) == 1 )
    {
      v13 = v14;
      v48 = v18;
      v10 -= 2;
    }
    else
    {
      v13 = (int)(v14 + v13) / 2;
      v48 = (int)(v18 + v17) / 2;
    }
    v12 -= 2;
    --v21;
  }
  v22 = v48;
  *(_DWORD *)(a1 + 68) = v48;
  *(_DWORD *)(a1 + 64) = v13;
  if ( v12 >= v10 )
    return (unsigned __int8)sub_1E5DCFD71C0(a1, v13, v22) != 0;
  while ( 1 )
  {
    v23 = *++v21;
    v12 += 2;
    v24 = v12;
    v25 = v23 & 3;
    if ( !v25 )
      break;
    if ( v25 == 1 )
    {
      v35 = (unsigned int)(v12[1] * *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8));
      v36 = (unsigned int)(*v12 * *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8));
      if ( !a4 )
      {
        v36 = (unsigned int)v35;
        v35 = (unsigned int)(*v12 * *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8));
      }
      v34 = sub_1E5DCFD71C0(a1, v35, v36);
    }
    else
    {
      if ( v12 + 2 > v10 || (v21[1] & 3) != 2 )
        goto LABEL_43;
      v26 = *(_DWORD *)(a1 + 12);
      v12 += 4;
      v27 = *(_DWORD *)(a1 + 8);
      v21 += 2;
      v28 = *v24 * v26 - v27;
      v29 = *(v12 - 3) * v26 - v27;
      v30 = *(v12 - 2) * v26 - v27;
      v31 = *(v12 - 1) * v26 - v27;
      if ( a4 )
      {
        v28 = *(v12 - 3) * v26 - v27;
        v29 = *v24 * *(_DWORD *)(a1 + 12) - v27;
        v30 = *(v12 - 1) * *(_DWORD *)(a1 + 12) - v27;
        v31 = *(v12 - 2) * *(_DWORD *)(a1 + 12) - v27;
      }
      if ( v12 > v10 )
      {
        result = sub_1E5DCFD6530((_DWORD *)a1, v28, v29, v30, v31, v13, v48);
        goto LABEL_41;
      }
      v32 = v12[1] * v26 - v27;
      v33 = *v12 * *(_DWORD *)(a1 + 12) - v27;
      if ( !a4 )
      {
        v33 = v32;
        v32 = *v12 * *(_DWORD *)(a1 + 12) - v27;
      }
      v34 = sub_1E5DCFD6530((_DWORD *)a1, v28, v29, v30, v31, v32, v33);
    }
LABEL_35:
    if ( v34 )
      return 1;
    if ( v12 >= v10 )
    {
      v22 = v48;
      return (unsigned __int8)sub_1E5DCFD71C0(a1, v13, v22) != 0;
    }
  }
  v37 = *(_DWORD *)(a1 + 12);
  v38 = v12[1] * v37 - *(_DWORD *)(a1 + 8);
  v39 = *v12 * v37 - *(_DWORD *)(a1 + 8);
  v40 = v39;
  if ( !a4 )
  {
    v40 = v38;
    v38 = v39;
  }
  while ( v12 < v10 )
  {
    v12 += 2;
    v41 = v21[1];
    v42 = *(_DWORD *)(a1 + 12);
    ++v21;
    v43 = v41 & 3;
    v44 = v12[1] * v42 - *(_DWORD *)(a1 + 8);
    v45 = *v12 * v42 - *(_DWORD *)(a1 + 8);
    v46 = v45;
    if ( !a4 )
    {
      v46 = v44;
      v44 = v45;
    }
    if ( v43 == 1 )
    {
      v34 = sub_1E5DCFD6320((_DWORD *)a1, v38, v40, v44, v46);
      goto LABEL_35;
    }
    if ( v43 )
      goto LABEL_43;
    if ( sub_1E5DCFD6320((_DWORD *)a1, v38, v40, (v44 + v38) / 2, (v46 + v40) / 2) )
      return 1;
    v38 = v44;
    v40 = v46;
  }
  result = sub_1E5DCFD6320((_DWORD *)a1, v38, v40, v13, v48);
LABEL_41:
  if ( result )
    return 1;
  return result;
}

