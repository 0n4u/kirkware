// RVA 0x3891f0  size 860 B  kind function
// class -
// symbol sub_1E5DCF891F0  category unclassified
// body is Hex-Rays output, unmodified: 003891f0.c
// RVA 0x3891F0  EA 0x1E5DCF891F0  size 860
// name sub_1E5DCF891F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF891F0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rax
  unsigned int v5; // r15d
  __int64 v8; // r11
  _BYTE *v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int v13; // r9d
  _BYTE *v14; // r12
  char v15; // dl
  int v16; // r10d
  int v17; // r8d
  char *v18; // r8
  unsigned int v19; // edx
  int v20; // eax
  int v21; // ecx
  __int64 v22; // rax
  unsigned int i; // eax
  unsigned __int8 *v24; // r8
  __int16 v25; // ax
  int v26; // ecx
  __int64 v27; // rax
  unsigned int v28; // r9d
  __int16 v29; // cx
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  unsigned int v33; // ebp
  int v34; // r10d
  unsigned int v35; // edi
  int *v36; // rbx
  int v37; // edx
  int v38; // eax
  int v39; // r8d
  int v40; // r9d
  int v41; // eax
  int v42; // r8d
  int v43; // edx
  int v44; // eax
  __int64 v45; // rax
  int v47; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v48; // [rsp+38h] [rbp-E0h]
  __int64 v49; // [rsp+40h] [rbp-D8h]
  _BYTE v50[64]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v51[64]; // [rsp+90h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(a1 + 160);
  v5 = 0;
  v48 = a1;
  v8 = a1;
  v9 = nullptr;
  v10 = *(_QWORD *)(v4 + 48);
  v11 = *(_QWORD *)(a1 + 1040);
  v49 = v10;
  v47 = 0;
  if ( !v11 || !*(_QWORD *)(v11 + 16) || a3 == 0xFFFF && a4 == 0xFFFF )
    return 0;
  if ( a3 >= *(_DWORD *)a2 )
    return 0;
  v12 = *(_QWORD *)(a2 + 8) + 32LL * a3;
  if ( a4 >= *(_DWORD *)v12 )
    return 0;
  v13 = *(_DWORD *)(v12 + 4);
  if ( !v13 )
    return 0;
  if ( v13 < 0x10 )
  {
    v14 = v51;
    v9 = v50;
LABEL_13:
    v15 = *(_BYTE *)(v12 + 26);
    v16 = *(unsigned __int16 *)(v12 + 24);
    v17 = 2 * (v16 + *(_DWORD *)(v12 + 4));
    if ( !v15 )
      v17 = v16 + *(_DWORD *)(v12 + 4);
    v18 = (char *)(*(_QWORD *)(v12 + 16) + a4 * v17);
    if ( v15 )
    {
      v19 = 0;
      if ( (_WORD)v16 )
      {
        do
        {
          v20 = (unsigned __int8)*v18;
          v18 += 4;
          v21 = (unsigned __int8)*(v18 - 1)
              | (((unsigned __int8)*(v18 - 2) | (((v20 << 8) | (unsigned __int8)*(v18 - 3)) << 8)) << 8);
          v22 = v19++;
          *(_DWORD *)&v14[4 * v22] = v21;
        }
        while ( v19 < *(unsigned __int16 *)(v12 + 24) );
      }
      i = *(_DWORD *)(v12 + 4);
      if ( v19 < i )
      {
        v24 = (unsigned __int8 *)(v18 - 1);
        do
        {
          v25 = v24[1];
          v24 += 2;
          v26 = *v24 | (__int16)(v25 << 8);
          v27 = v19++;
          *(_DWORD *)&v14[4 * v27] = v26;
          i = *(_DWORD *)(v12 + 4);
        }
        while ( v19 < i );
      }
    }
    else
    {
      v28 = 0;
      if ( (_WORD)v16 )
      {
        do
        {
          v29 = (unsigned __int8)*v18;
          v18 += 2;
          v30 = v28++;
          *(_DWORD *)&v14[4 * v30] = (unsigned __int8)*(v18 - 1) | (__int16)(v29 << 8);
        }
        while ( v28 < *(unsigned __int16 *)(v12 + 24) );
      }
      for ( i = *(_DWORD *)(v12 + 4); v28 < i; i = *(_DWORD *)(v12 + 4) )
      {
        v31 = *v18++;
        v32 = v28++;
        *(_DWORD *)&v14[4 * v32] = v31;
      }
    }
    v33 = 0;
    if ( i )
    {
      while ( 1 )
      {
        v34 = 0x10000;
        v35 = 0;
        v36 = *(int **)(*(_QWORD *)(a2 + 24) + 8LL * *(unsigned int *)(*(_QWORD *)(v12 + 8) + 4LL * v33));
        if ( !*(_WORD *)(a2 + 16) )
          goto LABEL_39;
        while ( 1 )
        {
          v37 = v36[1];
          v38 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 1040) + 16LL) + 4LL * v35);
          if ( v37 != v38 )
          {
            if ( v37 )
              break;
          }
LABEL_36:
          ++v35;
          v36 += 3;
          if ( v35 >= *(unsigned __int16 *)(a2 + 16) )
            goto LABEL_39;
        }
        v39 = *v36;
        if ( v38 > *v36 )
        {
          v40 = v36[2];
          if ( v38 < v40 )
            break;
        }
        v34 = 0;
LABEL_39:
        v45 = v33++;
        *(_DWORD *)&v9[4 * v45] = v34;
        i = *(_DWORD *)(v12 + 4);
        if ( v33 >= i )
        {
          v10 = v49;
          goto LABEL_41;
        }
      }
      if ( v38 >= v37 )
      {
        v42 = v40 - v37;
        v43 = v40 - v38;
      }
      else
      {
        v41 = v38 - v39;
        v42 = v37 - v39;
        v43 = v41;
      }
      v44 = sub_1E5DCF77650(v34, v43, v42);
      v8 = v48;
      v34 = v44;
      goto LABEL_36;
    }
LABEL_41:
    v5 = sub_1E5DCF77500((__int64)v9, (__int64)v14, i);
    goto LABEL_42;
  }
  v14 = (_BYTE *)sub_1E5DCF7CD80(v10, 4, 0, v13, 0, &v47);
  if ( v47 )
  {
LABEL_43:
    sub_1E5DCF7CD10(v10, (__int64)v9);
    goto LABEL_44;
  }
  v9 = (_BYTE *)sub_1E5DCF7CD80(v10, 4, 0, *(_DWORD *)(v12 + 4), 0, &v47);
  if ( !v47 )
  {
    v8 = v48;
    goto LABEL_13;
  }
LABEL_42:
  if ( v9 != v50 )
    goto LABEL_43;
LABEL_44:
  if ( v14 != v51 )
    sub_1E5DCF7CD10(v10, (__int64)v14);
  return v5;
}

