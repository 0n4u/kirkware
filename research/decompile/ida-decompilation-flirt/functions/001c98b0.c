// RVA 0x1C98B0  EA 0x1E5DCDC98B0  size 1369
// name sub_1E5DCDC98B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCDC98B0(char *a1, __int64 a2, unsigned __int8 *a3)
{
  _DWORD *v6; // rbp
  _DWORD *v7; // r12
  _DWORD *v8; // r13
  char *v9; // r14
  _DWORD *v10; // r15
  __int64 v11; // rax
  size_t v12; // rbx
  __int64 v13; // r8
  void *v14; // r11
  void *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  unsigned int v18; // edx
  unsigned __int8 *v19; // r8
  unsigned __int8 v20; // r9
  char *v21; // r10
  _DWORD *v22; // r8
  int v23; // ecx
  int v24; // esi
  int v25; // eax
  __int64 v26; // r8
  void *v27; // r13
  __int64 v28; // r15
  __int64 v29; // rbx
  const void *v30; // rdx
  void *v31; // r8
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int16 v35; // cx
  _DWORD *v36; // rsi
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned int v39; // r14d

  *((_QWORD *)a1 + 4) = 0;
  *((_QWORD *)a1 + 5) = 0;
  *((_QWORD *)a1 + 6) = 0;
  *((_QWORD *)a1 + 7) = 0;
  *((_QWORD *)a1 + 8) = 0;
  *((_QWORD *)a1 + 9) = 0;
  *((_QWORD *)a1 + 10) = 0;
  *(_QWORD *)(a1 + 132) = 0;
  *(_QWORD *)(a1 + 140) = 0;
  v6 = a1 + 148;
  *(_QWORD *)(a1 + 148) = 0;
  v7 = a1 + 156;
  *(_QWORD *)(a1 + 156) = 0;
  *(_QWORD *)(a1 + 164) = 0;
  *(_QWORD *)(a1 + 172) = 0;
  *((_QWORD *)a1 + 28) = 0;
  v8 = a1 + 232;
  *((_QWORD *)a1 + 29) = 0;
  v9 = a1 + 240;
  *((_QWORD *)a1 + 30) = 0;
  *((_QWORD *)a1 + 31) = 0;
  *((_QWORD *)a1 + 32) = 0;
  *((_QWORD *)a1 + 33) = 0;
  *((_QWORD *)a1 + 34) = 0;
  *((_QWORD *)a1 + 35) = 0;
  *((_QWORD *)a1 + 36) = 0;
  *((_QWORD *)a1 + 37) = 0;
  *((_QWORD *)a1 + 38) = 0;
  *(_QWORD *)(a1 + 324) = 0;
  *(_QWORD *)(a1 + 332) = 0;
  *((_DWORD *)a1 + 85) = 0;
  *(_QWORD *)(a1 + 356) = 0;
  *(_OWORD *)(a1 + 364) = 0;
  *(_QWORD *)(a1 + 380) = 0;
  *((_DWORD *)a1 + 97) = 0;
  *((_QWORD *)a1 + 50) = 0;
  *((_QWORD *)a1 + 51) = 0;
  *((_QWORD *)a1 + 57) = 0;
  *((_QWORD *)a1 + 58) = 0;
  *((_QWORD *)a1 + 59) = 0;
  *((_QWORD *)a1 + 60) = 0;
  *((_QWORD *)a1 + 61) = 0;
  *((_QWORD *)a1 + 62) = 0;
  *((_QWORD *)a1 + 63) = 0;
  *((_QWORD *)a1 + 64) = 0;
  *((_QWORD *)a1 + 65) = 0;
  *((_QWORD *)a1 + 66) = 0;
  *((_QWORD *)a1 + 67) = 0;
  *((_QWORD *)a1 + 68) = 0;
  *((_QWORD *)a1 + 69) = 0;
  *((_QWORD *)a1 + 70) = 0;
  *((_QWORD *)a1 + 71) = 0;
  *((_QWORD *)a1 + 72) = 0;
  *((_QWORD *)a1 + 73) = 0;
  *((_QWORD *)a1 + 74) = 0;
  *((_QWORD *)a1 + 75) = 0;
  *((_QWORD *)a1 + 78) = 0;
  *((_QWORD *)a1 + 79) = 0;
  *((_QWORD *)a1 + 80) = 0;
  *((_QWORD *)a1 + 81) = 0;
  memset(a1 + 672, 0, 0xC8u);
  *((_QWORD *)a1 + 117) = 0;
  *((_QWORD *)a1 + 118) = 0;
  *((_QWORD *)a1 + 119) = 0;
  *((_QWORD *)a1 + 120) = 0;
  v10 = a1 + 968;
  *((_QWORD *)a1 + 121) = 0;
  *((_QWORD *)a1 + 122) = 0;
  memset(a1, 0, 0x3E8u);
  *(_QWORD *)a1 = a2;
  v11 = -1;
  do
    ++v11;
  while ( a3[v11] );
  v12 = v11 + 1;
  v14 = j__malloc_base(v11 + 1);
  if ( qword_1E5DD3EA8C8 )
    sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(unsigned int *)(qword_1E5DD3EA8C8 + 16288), v13, v12);
  v15 = memcpy(v14, a3, v12);
  v16 = a1 + 8;
  *((_QWORD *)a1 + 1) = v15;
  v17 = -1;
  do
    ++v17;
  while ( a3[v17] );
  *((_DWORD *)a1 + 30) = v17 + 1;
  v18 = -1;
  v19 = a3 + 1;
  v20 = *a3;
  v21 = v9;
  if ( *a3 )
  {
    do
    {
      if ( v20 == 35 && *v19 == 35 && v19[1] == 35 )
        v18 = -1;
      v18 = dword_1E5DD256440[v20 ^ (unsigned __int64)(unsigned __int8)v18] ^ (v18 >> 8);
      v20 = *v19++;
    }
    while ( v20 );
    v21 = a1 + 240;
    v6 = a1 + 148;
    v7 = a1 + 156;
    v8 = a1 + 232;
    v16 = a1 + 8;
    v10 = a1 + 968;
  }
  v22 = a1 + 16;
  *((_DWORD *)a1 + 4) = ~v18;
  v23 = *((_DWORD *)v9 + 1);
  if ( *(_DWORD *)v9 != v23 )
    goto LABEL_31;
  v24 = *(_DWORD *)v9 + 1;
  if ( v23 )
    v25 = v23 + v23 / 2;
  else
    v25 = 8;
  if ( v25 > v24 )
    v24 = v25;
  if ( v24 > v23 )
  {
    v27 = j__malloc_base(4LL * v24);
    v28 = qword_1E5DD3EA8C8;
    v29 = qword_1E5DD3EA8C8 + 24680;
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(unsigned int *)(qword_1E5DD3EA8C8 + 16288), v26, 4LL * v24);
    v30 = *((const void **)v9 + 1);
    if ( v30 )
    {
      memcpy(v27, v30, 4LL * *(int *)v9);
      v31 = *((void **)v9 + 1);
      if ( v31 && v28 )
      {
        v32 = *(_DWORD *)(v28 + 16288);
        v33 = *(__int16 *)(v29 + 8);
        v34 = v29 + 12 + 8 * v33;
        if ( *(_DWORD *)v34 != v32 )
        {
          v35 = ((int)v33 + 1) % 6;
          *(_WORD *)(v29 + 8) = v35;
          v34 = v29 + 12 + 8LL * v35;
          *(_DWORD *)v34 = v32;
          *(_DWORD *)(v34 + 4) = 0;
        }
        ++*(_WORD *)(v34 + 6);
        ++*(_DWORD *)(v29 + 4);
      }
      j__free_base(v31);
    }
    *((_QWORD *)v9 + 1) = v27;
    *((_DWORD *)v9 + 1) = v24;
    v22 = a1 + 16;
    v21 = a1 + 240;
    v6 = a1 + 148;
    v7 = a1 + 156;
    v8 = a1 + 232;
    v16 = a1 + 8;
    v10 = a1 + 968;
LABEL_31:
    v36 = a1 + 224;
    goto LABEL_32;
  }
  v36 = a1 + 224;
LABEL_32:
  *(_DWORD *)(*((_QWORD *)v9 + 1) + 4LL * *(int *)v9) = *v22;
  v37 = *(int *)v9;
  *(_DWORD *)v9 = v37 + 1;
  v38 = sub_1E5DCDC6740("#MOVE", 0, *(_DWORD *)(*((_QWORD *)v21 + 1) + 4 * v37));
  v39 = v38;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 16528LL) == v38 )
    sub_1E5DCDDE8A0(v38, 11, "#MOVE");
  *((_DWORD *)a1 + 31) = v39;
  *v6 = 2139095039;
  v6[1] = 2139095039;
  *v7 = 1056964608;
  v7[1] = 1056964608;
  *((_WORD *)a1 + 104) = -1;
  *((_DWORD *)a1 + 53) = -1;
  *(_WORD *)(a1 + 221) = 0;
  a1[220] = 0;
  *v8 = 2139095039;
  v8[1] = 2139095039;
  *v36 = 2139095039;
  v36[1] = 2139095039;
  *((_DWORD *)a1 + 152) = -1;
  *((_DWORD *)a1 + 153) = -1082130432;
  *((_DWORD *)a1 + 164) = 1065353216;
  *((_DWORD *)a1 + 165) = -1;
  *((_QWORD *)a1 + 83) = a1 + 672;
  *((_QWORD *)a1 + 91) = *(_QWORD *)a1 + 15752LL;
  *((_QWORD *)a1 + 92) = *v16;
  *((_DWORD *)a1 + 244) = 2139095039;
  *((_DWORD *)a1 + 245) = 2139095039;
  *v10 = 2139095039;
  v10[1] = 2139095039;
  return a1;
}

