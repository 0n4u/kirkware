// RVA 0x3c8810  size 870 B  kind function
// class -
// symbol sub_1E5DCFC8810  category unclassified
// body is Hex-Rays output, unmodified: 003c8810.c
// RVA 0x3C8810  EA 0x1E5DCFC8810  size 870
// name sub_1E5DCFC8810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFC8810(_QWORD *a1, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v3; // r14
  _BYTE *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbp
  unsigned __int8 *v9; // r8
  unsigned int v10; // r9d
  int v11; // r10d
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  unsigned __int8 *v15; // r11
  __int64 v16; // r15
  unsigned __int8 *v18; // rbx
  unsigned __int8 v19; // al
  unsigned __int8 *v20; // rbx
  unsigned int v21; // r15d
  unsigned int v22; // r12d
  unsigned int v23; // eax
  __int16 v24; // cx
  unsigned __int8 *v25; // rbx
  unsigned int v26; // r13d
  unsigned int v27; // eax
  __int64 v28; // rsi
  int *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int8 v32; // [rsp+30h] [rbp-88h]
  unsigned int v33; // [rsp+34h] [rbp-84h]
  unsigned __int64 v35; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+48h] [rbp-70h]
  unsigned __int64 v37; // [rsp+50h] [rbp-68h]
  unsigned __int64 v38; // [rsp+58h] [rbp-60h]
  __int128 v39; // [rsp+60h] [rbp-58h] BYREF

  v3 = a1[157];
  if ( !v3 )
    return 0;
  v6 = *(_BYTE **)(v3 + 56);
  if ( !v6 )
    return 0;
  v7 = *(unsigned int *)(v3 + 136);
  v8 = v7 + *(_QWORD *)(v3 + 128);
  if ( (unsigned __int64)v6 > v8 - 5 )
    return 0;
  if ( *v6 != 1 )
    return 0;
  v9 = v6 + 5;
  v10 = (unsigned __int8)v6[4]
      | (((unsigned __int8)v6[3] | (((unsigned __int8)v6[2] | ((unsigned __int8)v6[1] << 8)) << 8)) << 8);
  if ( (unsigned int)v7 / 7 < v10 )
    return 0;
  if ( (unsigned __int64)v9 > v8 - (unsigned __int64)(7 * v10) )
    return 0;
  v11 = 0;
  if ( !v10 )
    return 0;
  while ( 1 )
  {
    v12 = *v9;
    v13 = v9 + 4;
    v14 = v9[1];
    v15 = v9;
    v16 = v9[6];
    v9 += 7;
    if ( a2 >= (v14 | (unsigned int)(v12 << 8)) && a2 <= (v15[3] | (v15[2] << 8)) )
      break;
    if ( ++v11 >= v10 )
      return 0;
  }
  v18 = &v6[v16 | ((*(v9 - 2) | ((unsigned __int64)*v13 << 8)) << 8)];
  if ( (unsigned __int64)v18 > v8 - 1 )
    return 0;
  v19 = *v18;
  v20 = v18 + 1;
  v32 = v19;
  if ( v19 > 2u || (unsigned __int64)v20 > v8 - 8 )
    return 0;
  v21 = sub_1E5DCF77760(v20[1] | (unsigned int)(__int16)(*v20 << 8), *(_DWORD *)(a1[16] + 28LL));
  v22 = sub_1E5DCF77760(v20[3] | (unsigned int)(__int16)(v20[2] << 8), *(_DWORD *)(a1[16] + 32LL));
  v23 = sub_1E5DCF77760(v20[5] | (unsigned int)(__int16)(v20[4] << 8), *(_DWORD *)(a1[16] + 28LL));
  v24 = v20[6];
  v25 = v20 + 8;
  v26 = v23;
  v27 = sub_1E5DCF77760(*(v25 - 1) | (unsigned int)(__int16)(v24 << 8), *(_DWORD *)(a1[16] + 32LL));
  v28 = 4;
  v33 = v27;
  if ( v32 != 2 )
    goto LABEL_19;
  v39 = 0;
  if ( (unsigned __int64)v25 > v8 - 4
    || !(unsigned __int8)sub_1E5DCFCBF70(
                           (_DWORD)a1,
                           v3,
                           v25[3] | ((v25[2] | ((v25[1] | (*v25 << 8)) << 8)) << 8),
                           4,
                           (__int64)&v39) )
  {
    return 0;
  }
  v21 += sub_1E5DCF77760(v39, *(_DWORD *)(a1[16] + 28LL));
  v22 += sub_1E5DCF77760(SDWORD1(v39), *(_DWORD *)(a1[16] + 32LL));
  v26 += sub_1E5DCF77760(SDWORD2(v39), *(_DWORD *)(a1[16] + 28LL));
  v27 = v33 + sub_1E5DCF77760(SHIDWORD(v39), *(_DWORD *)(a1[16] + 32LL));
LABEL_19:
  v35 = __PAIR64__(v22, v21);
  v29 = (int *)&v35;
  v36 = __PAIR64__(v27, v21);
  v37 = __PAIR64__(v27, v26);
  v38 = __PAIR64__(v22, v26);
  do
  {
    v30 = a1[26];
    if ( (*(_BYTE *)(v30 + 24) & 1) != 0 )
      sub_1E5DCF7AEE0(v29, (int *)v30);
    v31 = a1[26];
    if ( (*(_BYTE *)(v31 + 24) & 2) != 0 )
    {
      *v29 += *(_DWORD *)(v31 + 16);
      v29[1] += *(_DWORD *)(v31 + 20);
    }
    v29 += 2;
    --v28;
  }
  while ( v28 );
  *a3 = v35;
  a3[1] = v36;
  a3[2] = v37;
  a3[3] = v38;
  return 1;
}

