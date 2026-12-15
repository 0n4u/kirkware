// RVA 0x409130  size 1947 B  kind function
// class -
// symbol sub_1E5DD009130  category unclassified
// body is Hex-Rays output, unmodified: 00409130.c
// RVA 0x409130  EA 0x1E5DD009130  size 1947
// name sub_1E5DD009130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD009130(__int64 a1, __int64 a2, int a3, _BYTE *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax
  _DWORD *v8; // r15
  _BYTE *v10; // rsi
  __int64 v13; // rcx
  int v14; // edi
  char *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // r15
  size_t v18; // rbx
  char *v19; // rdi
  _BYTE *v20; // rax
  __int64 v21; // rsi
  unsigned int v22; // ebx
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // r13
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 v36; // rbx
  unsigned int v37; // eax
  __int64 v38; // rax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  int v42; // esi
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  _BYTE *v56; // [rsp+68h] [rbp+48h] BYREF
  __int64 v57; // [rsp+78h] [rbp+58h]

  v7 = 0;
  v8 = (_DWORD *)(a2 + 12);
  v56 = nullptr;
  v10 = a4;
  v13 = -1;
  do
    ++v13;
  while ( a4[v13] );
  LOBYTE(v7) = a4[v13 - 1] != 46;
  v57 = a2 + 12;
  if ( (unsigned __int64)(v13 + v7 + 17) > 0x110 )
  {
    v14 = 13;
LABEL_19:
    sub_1E5DCFE90A0(a1, "Failed to encode DoH packet [%d]", v14);
    return 27;
  }
  *v8 = 0x10000;
  v15 = (char *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 256;
  if ( *a4 )
  {
    while ( 1 )
    {
      v16 = sub_1E5DD0BDD7C(v10, 46);
      v17 = v16;
      if ( v16 )
      {
        v18 = v16 - (_QWORD)v10;
      }
      else
      {
        v18 = -1;
        do
          ++v18;
        while ( v10[v18] );
      }
      if ( v18 - 1 > 0x3E )
        break;
      *v15 = v18;
      v19 = v15 + 1;
      memmove(v19, v10, v18);
      v15 = &v19[v18];
      v20 = &v10[v18];
      v10 += v18 + 1;
      if ( !v17 )
        v10 = v20;
      if ( !*v10 )
      {
        v8 = (_DWORD *)(a2 + 12);
        goto LABEL_15;
      }
    }
    v14 = 1;
    *(_QWORD *)(a2 + 528) = 0;
    goto LABEL_19;
  }
LABEL_15:
  *v15 = 0;
  v15[2] = a3;
  v15[3] = 0;
  v15[4] = 1;
  v15[1] = BYTE1(a3);
  *(_QWORD *)(a2 + 528) = &v15[-v57 + 5];
  *(_DWORD *)(a2 + 8) = a3;
  sub_1E5DCFE85A0((_QWORD *)(a2 + 536), 3000);
  v21 = sub_1E5DD004FA0(a1, nullptr, 1);
  if ( v21 <= 0 )
  {
    v22 = 28;
LABEL_17:
    sub_1E5DCFF2670((void **)&v56);
    *(_QWORD *)a2 = -1;
    return v22;
  }
  v22 = sub_1E5DCFF3290((__int64 *)&v56);
  if ( v22 )
    goto LABEL_17;
  v24 = a5;
  v56[4970] = 1;
  *((_QWORD *)v56 + 597) = &off_1E5DD2F7388;
  v25 = sub_1E5DCFE2A90((__int64)v56, 10002, v24);
  v22 = v25;
  if ( v25 > 0x30 )
    goto LABEL_17;
  v26 = 0x1000000000011LL;
  if ( !_bittest64(&v26, (int)v25) )
    goto LABEL_17;
  v27 = sub_1E5DCFE2A90((__int64)v56, 10238, "https");
  v22 = v27;
  if ( v27 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v27) )
    goto LABEL_17;
  v28 = sub_1E5DCFE2A90((__int64)v56, 20011, sub_1E5DD0098D0);
  v22 = v28;
  if ( v28 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v28) )
    goto LABEL_17;
  v29 = sub_1E5DCFE2A90((__int64)v56, 10001, a2 + 536);
  v22 = v29;
  if ( v29 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v29) )
    goto LABEL_17;
  v30 = sub_1E5DCFE2A90((__int64)v56, 10015, v8);
  v22 = v30;
  if ( v30 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v30) )
    goto LABEL_17;
  v31 = sub_1E5DCFE2A90((__int64)v56, 60, *(unsigned int *)(a2 + 528));
  v22 = v31;
  if ( v31 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v31) )
    goto LABEL_17;
  v32 = sub_1E5DCFE2A90((__int64)v56, 10023, a7);
  v22 = v32;
  if ( v32 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v32) )
    goto LABEL_17;
  v33 = sub_1E5DCFE2A90((__int64)v56, 181, 2);
  v22 = v33;
  if ( v33 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v33) )
    goto LABEL_17;
  v34 = sub_1E5DCFE2A90((__int64)v56, 155, (unsigned int)v21);
  v22 = v34;
  if ( v34 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v34) )
    goto LABEL_17;
  v35 = sub_1E5DCFE2A90((__int64)v56, 10100, *(_QWORD *)(a1 + 248));
  v22 = v35;
  if ( v35 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v35) )
    goto LABEL_17;
  if ( *(_QWORD *)(a1 + 496) )
  {
    v36 = *(_QWORD *)(a1 + 496);
    if ( v36 != sub_1E5DD0CBFC0(2) )
    {
      v37 = sub_1E5DCFE2A90((__int64)v56, 10037, v36);
      v22 = v37;
      if ( v37 > 0x30 || !_bittest64(&v26, (int)v37) )
        goto LABEL_17;
    }
  }
  if ( *(_BYTE *)(a1 + 2649) )
  {
    v38 = *(_QWORD *)(a1 + 4776);
    if ( (!v38 || *(int *)(v38 + 8) >= 1) && dword_1E5DD2F7390 >= 1 )
    {
      v39 = sub_1E5DCFE2A90((__int64)v56, 41, 1);
      v22 = v39;
      if ( v39 > 0x30 || !_bittest64(&v26, (int)v39) )
        goto LABEL_17;
    }
  }
  if ( *(_BYTE *)(a1 + 2652) )
  {
    v40 = sub_1E5DCFE2A90((__int64)v56, 99, 1);
    v22 = v40;
    if ( v40 > 0x30 || !_bittest64(&v26, (int)v40) )
      goto LABEL_17;
  }
  v41 = sub_1E5DCFE2A90((__int64)v56, 81, *(_BYTE *)(a1 + 2672) != 0 ? 2 : 0);
  v22 = v41;
  if ( v41 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v41) )
    goto LABEL_17;
  v42 = 0;
  v43 = sub_1E5DCFE2A90((__int64)v56, 64, *(_BYTE *)(a1 + 2671) != 0);
  v22 = v43;
  if ( v43 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v43) )
    goto LABEL_17;
  v44 = sub_1E5DCFE2A90((__int64)v56, 232, *(_BYTE *)(a1 + 2673) != 0);
  v22 = v44;
  if ( v44 > 0x30 )
    goto LABEL_17;
  if ( !_bittest64(&v26, (int)v44) )
    goto LABEL_17;
  if ( *(_BYTE *)(a1 + 1489) )
  {
    v45 = sub_1E5DCFE2A90((__int64)v56, 233, 1);
    v22 = v45;
    if ( v45 > 0x30 || !_bittest64(&v26, (int)v45) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 1840) )
  {
    v46 = sub_1E5DCFE2A90((__int64)v56, 10065);
    v22 = v46;
    if ( v46 > 0x30 || !_bittest64(&v26, (int)v46) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 2376) )
  {
    v47 = sub_1E5DCFE2A90((__int64)v56, 40309);
    v22 = v47;
    if ( v47 > 0x30 || !_bittest64(&v26, (int)v47) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 1832) )
  {
    v48 = sub_1E5DCFE2A90((__int64)v56, 10097);
    v22 = v48;
    if ( v48 > 0x30 || !_bittest64(&v26, (int)v48) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 1872) )
  {
    v49 = sub_1E5DCFE2A90((__int64)v56, 10169);
    v22 = v49;
    if ( v49 > 0x30 || !_bittest64(&v26, (int)v49) )
      goto LABEL_17;
  }
  if ( *(_BYTE *)(a1 + 1488) )
  {
    v50 = sub_1E5DCFE2A90((__int64)v56, 172, 1);
    v22 = v50;
    if ( v50 > 0x30 || !_bittest64(&v26, (int)v50) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 1432) )
  {
    v51 = sub_1E5DCFE2A90((__int64)v56, 20108);
    v22 = v51;
    if ( v51 > 0x30 || !_bittest64(&v26, (int)v51) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 1440) )
  {
    v52 = sub_1E5DCFE2A90((__int64)v56, 10109);
    v22 = v52;
    if ( v52 > 0x30 || !_bittest64(&v26, (int)v52) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 632) )
  {
    v53 = sub_1E5DCFE2A90((__int64)v56, 20094);
    v22 = v53;
    if ( v53 > 0x30 || !_bittest64(&v26, (int)v53) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 504) )
  {
    v54 = sub_1E5DCFE2A90((__int64)v56, 10095);
    v22 = v54;
    if ( v54 > 0x30 || !_bittest64(&v26, (int)v54) )
      goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 2296) )
  {
    v55 = sub_1E5DCFE2A90((__int64)v56, 10298);
    v22 = v55;
    if ( v55 > 0x30 || !_bittest64(&v26, (int)v55) )
      goto LABEL_17;
  }
  LOBYTE(v42) = *(_BYTE *)(a1 + 1491) != 0;
  sub_1E5DCFE2A90(
    (__int64)v56,
    216,
    v42
  | (*(_BYTE *)(a1 + 1492) != 0 ? 2 : 0)
  | (*(_BYTE *)(a1 + 1493) != 0 ? 4 : 0)
  | (*(_BYTE *)(a1 + 1494) != 0 ? 8 : 0)
  | (*(_BYTE *)(a1 + 1495) != 0 ? 0x10 : 0)
  | (*(_BYTE *)(a1 + 1496) != 0 ? 0x20 : 0));
  *((_QWORD *)v56 + 319) = sub_1E5DD008A50;
  *((_QWORD *)v56 + 320) = *(_QWORD *)(a1 + 16);
  if ( (unsigned int)sub_1E5DCFFA9A0(a6, (__int64)v56) )
    goto LABEL_17;
  *(_QWORD *)a2 = *((_QWORD *)v56 + 2);
  return 0;
}

