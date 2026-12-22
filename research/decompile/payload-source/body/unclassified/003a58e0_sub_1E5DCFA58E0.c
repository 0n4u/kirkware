// RVA 0x3a58e0  size 1069 B  kind function
// class -
// symbol sub_1E5DCFA58E0  category unclassified
// body is Hex-Rays output, unmodified: 003a58e0.c
// RVA 0x3A58E0  EA 0x1E5DCFA58E0  size 1069
// name sub_1E5DCFA58E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA58E0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rsi
  unsigned int v3; // ebx
  __int64 *v4; // rbp
  int v5; // r9d
  int *v6; // r15
  __int64 v7; // r12
  __int64 v8; // rax
  _DWORD *v9; // rdi
  __int64 v10; // r13
  unsigned int v11; // esi
  unsigned int v12; // ebx
  unsigned __int8 *v13; // rdx
  int *v14; // r9
  __int64 v15; // r10
  int v16; // r8d
  int i; // eax
  int v18; // ecx
  unsigned int v19; // r8d
  __int64 v20; // rbp
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // r10d
  __int64 v24; // rax
  __int64 v25; // r9
  _DWORD *v26; // rsi
  __int64 v27; // rbx
  int *v28; // rdi
  unsigned int j; // edi
  __int64 v30; // rbx
  __int64 *v31; // rdx
  int v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  __int64 v36; // [rsp+48h] [rbp-50h]
  unsigned int v38; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v39; // [rsp+B0h] [rbp+18h]
  int v40; // [rsp+B8h] [rbp+20h]

  v1 = a1;
  v2 = *(_QWORD *)(a1 + 152);
  v3 = 0;
  v4 = *(__int64 **)(a1 + 488);
  v5 = *(_DWORD *)(a1 + 432);
  v36 = *(_QWORD *)(a1 + 224);
  v34 = v2;
  v6 = nullptr;
  v35 = (__int64)v4;
  v39 = 0;
  v7 = sub_1E5DCF7CE50(v2, 16, 0, v5, 0, (int *)&v38);
  *(_QWORD *)(v1 + 464) = v7;
  if ( v38 )
    goto LABEL_40;
  v8 = 0;
  v40 = 0;
  if ( !*(_DWORD *)(v1 + 432) )
    goto LABEL_40;
  while ( 1 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v1 + 440) + 252 * v8);
    v10 = (unsigned int)v9[60];
    v33 = v9[1];
    if ( !(_DWORD)v10 )
      goto LABEL_29;
    v11 = v10 + 1;
    if ( (int)v10 + 1 > v3 )
      break;
LABEL_8:
    v38 = sub_1E5DCF7AAD0((__int64)v4, (unsigned int)(*(_DWORD *)(v1 + 448) + v9[61]));
    if ( v38 )
      goto LABEL_33;
    v38 = sub_1E5DCF79E20(v4, v9[62] * v11);
    if ( v38 )
      goto LABEL_33;
    v13 = (unsigned __int8 *)v4[7];
    v14 = v6;
    v15 = v11;
    do
    {
      v16 = v9[62];
      for ( i = 0; v16; --v16 )
      {
        v18 = *v13++;
        i = v18 | (i << 8);
      }
      *v14++ = i;
      --v15;
    }
    while ( v15 );
    sub_1E5DCF79F60(v4);
    v19 = 1;
    do
    {
      if ( v6[v19 - 1] > (unsigned int)v6[v19] )
        goto LABEL_32;
      ++v19;
    }
    while ( v19 <= (unsigned int)v10 );
    v20 = v10;
    v21 = v6[v10];
    if ( v21 > *(_DWORD *)(v35 + 8) - *(_DWORD *)(v1 + 448) )
    {
LABEL_32:
      v38 = 3;
      goto LABEL_33;
    }
    v22 = v21 - *v6;
    v2 = v34;
    *(_QWORD *)(v7 + 8) = sub_1E5DCF7CD80(v34, 8, 0, (int)v10 + 1, 0, (int *)&v38);
    if ( v38 )
      goto LABEL_34;
    **(_QWORD **)(v7 + 8) = sub_1E5DCF7CD20(v34, v22, (int *)&v38);
    if ( v38 )
      goto LABEL_34;
    v38 = sub_1E5DCF7AAD0(v35, (unsigned int)(*v6 + *(_DWORD *)(v1 + 448)));
    if ( v38 )
      goto LABEL_34;
    v38 = sub_1E5DCF7A320(v35, **(void ***)(v7 + 8), v22);
    if ( v38 )
      goto LABEL_34;
    v23 = 1;
    do
    {
      v24 = v23 - 1;
      v25 = v23++;
      *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * v25) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * v24)
                                                 + (unsigned int)(v6[v25] - v6[v24]);
    }
    while ( v23 <= (unsigned int)v10 );
    if ( v33 >= 0 )
    {
      v26 = v6 + 1;
      v27 = 0;
      v28 = v6;
      do
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v36 + 32))(
          *(_QWORD *)(v27 + *(_QWORD *)(v7 + 8)),
          (unsigned int)(*v26++ - *v28++),
          4330);
        v27 += 8;
        --v20;
      }
      while ( v20 );
      v1 = a1;
      v2 = v34;
    }
    v4 = (__int64 *)v35;
    v3 = v39;
    *(_DWORD *)v7 = v10;
LABEL_29:
    v7 += 16;
    v8 = (unsigned int)(v40 + 1);
    v40 = v8;
    if ( (unsigned int)v8 >= *(_DWORD *)(v1 + 432) )
      goto LABEL_40;
  }
  v12 = (v10 + 4) & 0xFFFFFFFC;
  if ( v12 > v39 )
  {
    v6 = (int *)sub_1E5DCF7CD80(v34, 4, v39, v12, (__int64)v6, (int *)&v38);
    if ( v38 )
      goto LABEL_33;
    v39 = (v10 + 4) & 0xFFFFFFFC;
    goto LABEL_8;
  }
  v38 = 160;
LABEL_33:
  v2 = v34;
LABEL_34:
  if ( *(_QWORD *)(v1 + 464) )
  {
    for ( j = 0; j < *(_DWORD *)(v1 + 432); *(_QWORD *)(*(_QWORD *)(v1 + 464) + 8 * v30 + 8) = 0 )
    {
      v30 = 2LL * j;
      v31 = *(__int64 **)(*(_QWORD *)(v1 + 464) + 16LL * j + 8);
      if ( v31 )
      {
        sub_1E5DCF7CD10(v2, *v31);
        **(_QWORD **)(*(_QWORD *)(v1 + 464) + 16LL * j + 8) = 0;
      }
      sub_1E5DCF7CD10(v2, *(_QWORD *)(*(_QWORD *)(v1 + 464) + 16LL * j++ + 8));
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(v1 + 464));
    *(_QWORD *)(v1 + 464) = 0;
  }
LABEL_40:
  sub_1E5DCF7CD10(v2, (__int64)v6);
  return v38;
}

