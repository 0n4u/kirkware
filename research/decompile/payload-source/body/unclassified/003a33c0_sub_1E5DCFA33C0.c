// RVA 0x3a33c0  size 1109 B  kind function
// class -
// symbol sub_1E5DCFA33C0  category unclassified
// body is Hex-Rays output, unmodified: 003a33c0.c
// RVA 0x3A33C0  EA 0x1E5DCFA33C0  size 1109
// name sub_1E5DCFA33C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA33C0(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  __int16 v8; // ax
  __int64 v9; // r13
  __int64 result; // rax
  int v11; // r14d
  unsigned int v12; // r15d
  __int64 v13; // rax
  _DWORD *v14; // rdi
  __int16 v15; // ax
  bool v16; // zf
  int v17; // ebx
  unsigned int v18; // r14d
  unsigned int v19; // r13d
  __int64 *v20; // rbx
  _DWORD *v21; // r15
  int v22; // edi
  int v23; // ebx
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // r14d
  __int64 v28; // rdi
  int v29; // r9d
  unsigned int v30; // [rsp+30h] [rbp-40h]
  unsigned int v31; // [rsp+34h] [rbp-3Ch]
  __int64 v32; // [rsp+38h] [rbp-38h]
  __int64 v33; // [rsp+40h] [rbp-30h]
  __int64 *v34; // [rsp+48h] [rbp-28h]
  int v35; // [rsp+98h] [rbp+28h]
  unsigned int v36; // [rsp+A8h] [rbp+38h] BYREF

  v5 = 0;
  v7 = *(_QWORD *)(a2 + 48);
  v32 = v7;
  v36 = 3;
  v33 = 0;
  if ( !a4 )
  {
    v9 = v7;
    goto LABEL_50;
  }
  v36 = sub_1E5DCF7AAD0(a2, (unsigned int)(a3 + a4));
  if ( v36 )
    goto LABEL_7;
  v36 = sub_1E5DCF7AB30(a2, 2);
  if ( v36 )
    goto LABEL_7;
  v35 = BaseFeature::vfunc2(a2);
  v8 = sub_1E5DCF7A940(a2, &v36);
  if ( v36 )
    goto LABEL_7;
  if ( v8 != 1 )
  {
    v36 = 3;
LABEL_7:
    v9 = v7;
    goto LABEL_8;
  }
  v11 = sub_1E5DCF7A760(a2, &v36);
  if ( v36 )
    goto LABEL_7;
  v12 = (unsigned __int16)sub_1E5DCF7A940(a2, &v36);
  v31 = v12;
  if ( v36 )
    goto LABEL_7;
  v13 = sub_1E5DCF7CD80(v7, 4, 0, v12, 0, (int *)&v36);
  v33 = v13;
  if ( v36 )
    goto LABEL_7;
  if ( v12 )
  {
    v14 = (_DWORD *)v13;
    while ( 1 )
    {
      *v14 = sub_1E5DCF7A760(a2, &v36);
      if ( v36 )
        goto LABEL_51;
      ++v5;
      ++v14;
      if ( v5 >= v12 )
      {
        v7 = v32;
        break;
      }
    }
  }
  v36 = sub_1E5DCF7AAD0(a2, (unsigned int)(v11 + v35));
  if ( v36 )
    goto LABEL_51;
  v15 = sub_1E5DCF7A940(a2, &v36);
  v16 = v36 == 0;
  *(_WORD *)(a1 + 16) = v15;
  if ( !v16
    || (v17 = (unsigned __int16)sub_1E5DCF7A940(a2, &v36), v30 = v17, v36)
    || (v18 = 0, *(_DWORD *)(a1 + 20) = 0, *(_QWORD *)(a1 + 24) = sub_1E5DCF7CD80(v7, 8, 0, v17, 0, (int *)&v36), v36) )
  {
LABEL_51:
    v9 = v32;
    goto LABEL_8;
  }
  v19 = 0;
  if ( v17 )
  {
    while ( 1 )
    {
      v20 = (__int64 *)(*(_QWORD *)(a1 + 24) + 8LL * v19);
      v34 = v20;
      *v20 = sub_1E5DCF7CD80(v7, 12, 0, *(unsigned __int16 *)(a1 + 16), 0, (int *)&v36);
      if ( v36 )
        goto LABEL_51;
      ++*(_DWORD *)(a1 + 20);
      if ( *(_WORD *)(a1 + 16) )
      {
        while ( 1 )
        {
          v21 = (_DWORD *)(*v20 + 12LL * v18);
          v22 = (__int16)sub_1E5DCF7A940(a2, &v36);
          if ( v36 )
            goto LABEL_51;
          v23 = (__int16)sub_1E5DCF7A940(a2, &v36);
          if ( v36 )
            goto LABEL_51;
          v24 = (__int16)sub_1E5DCF7A940(a2, &v36);
          if ( v36 )
            goto LABEL_51;
          if ( v22 < 0 && v24 > 0 || v22 > v23 || v23 > v24 )
            v23 = 0;
          ++v18;
          *v21 = 4 * v22;
          v25 = 4 * v23;
          v20 = v34;
          v21[1] = v25;
          v21[2] = 4 * v24;
          if ( v18 >= *(unsigned __int16 *)(a1 + 16) )
          {
            v7 = v32;
            break;
          }
        }
      }
      ++v19;
      v18 = 0;
      if ( v19 >= v30 )
      {
        v12 = v31;
        break;
      }
    }
  }
  v26 = 0;
  *(_DWORD *)a1 = 0;
  v9 = v32;
  *(_QWORD *)(a1 + 8) = sub_1E5DCF7CD80(v7, 16, 0, v12, 0, (int *)&v36);
  if ( v36 )
    goto LABEL_8;
  v27 = 0;
  if ( !v12 )
  {
LABEL_50:
    v36 = 0;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v28 = *(_QWORD *)(a1 + 8) + 16LL * v27;
    v36 = sub_1E5DCF7AAD0(a2, (unsigned int)(*(_DWORD *)(v33 + 4LL * v27) + v35));
    if ( v36 )
      break;
    v36 = sub_1E5DCF7AB30(a2, 4);
    if ( v36 )
      break;
    v29 = (unsigned __int16)sub_1E5DCF7A940(a2, &v36);
    *(_DWORD *)v28 = v29;
    if ( v36 )
      break;
    *(_QWORD *)(v28 + 8) = sub_1E5DCF7CD80(v32, 4, 0, v29, 0, (int *)&v36);
    if ( v36 )
      break;
    ++*(_DWORD *)a1;
    if ( *(_DWORD *)v28 )
    {
      do
      {
        *(_DWORD *)(*(_QWORD *)(v28 + 8) + 4LL * v26) = (unsigned __int16)sub_1E5DCF7A940(a2, &v36);
        if ( v36 )
          goto LABEL_8;
      }
      while ( ++v26 < *(_DWORD *)v28 );
    }
    ++v27;
    v26 = 0;
    if ( v27 >= v12 )
    {
      v36 = 0;
      break;
    }
  }
LABEL_8:
  sub_1E5DCF7CD10(v9, v33);
  result = v36;
  if ( v36 )
  {
    sub_1E5DCFA32F0(a1, v9);
    return v36;
  }
  return result;
}

