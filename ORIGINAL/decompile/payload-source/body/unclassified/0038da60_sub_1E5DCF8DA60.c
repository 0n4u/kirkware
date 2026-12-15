// RVA 0x38da60  size 973 B  kind function
// class -
// symbol sub_1E5DCF8DA60  category unclassified
// body is Hex-Rays output, unmodified: 0038da60.c
// RVA 0x38DA60  EA 0x1E5DCF8DA60  size 973
// name sub_1E5DCF8DA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8DA60(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int8 *v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // r15
  int v6; // ebx
  __int64 result; // rax
  unsigned __int16 *v8; // rdx
  int v9; // r8d
  unsigned __int16 *i; // r9
  __int16 v11; // ax
  unsigned __int16 v12; // cx
  int v13; // r13d
  __int16 v14; // ax
  char *v15; // rdi
  __int64 v16; // r12
  char *v17; // rbx
  __int64 v18; // rbp
  __int64 v19; // r13
  _BYTE *v20; // rax
  _BYTE *v21; // rbp
  unsigned __int8 *v22; // rcx
  int v23; // edx
  char *v24; // rcx
  size_t v25; // r8
  _BYTE *v26; // rdi
  _DWORD *v27; // rdx
  int v28; // r11d
  char *v29; // rdi
  _DWORD *v30; // rbp
  unsigned __int8 *v31; // r9
  unsigned __int8 *v32; // r10
  char v33; // r8
  int v34; // ecx
  char *v35; // rax
  int v36; // eax
  unsigned __int64 v37; // r9
  int v38; // ebp
  char *v39; // r10
  unsigned __int64 v40; // r14
  unsigned __int8 *v41; // rdi
  unsigned __int8 *v42; // r11
  char v43; // r8
  int v44; // edx
  char *v45; // rax
  int v46; // ecx
  __int16 v48; // [rsp+78h] [rbp+10h]
  unsigned int v49; // [rsp+80h] [rbp+18h] BYREF
  int v50; // [rsp+88h] [rbp+20h]

  v1 = *(__int16 *)(a1 + 52);
  v3 = *(unsigned __int8 **)(a1 + 288);
  v4 = *(_QWORD *)(a1 + 296);
  v5 = *(_QWORD *)(a1 + 24);
  v48 = v1;
  if ( !(_WORD)v1 )
  {
    v6 = 0;
    goto LABEL_6;
  }
  v6 = *(__int16 *)(a1 + 52);
  if ( (_DWORD)v1 + *(unsigned __int16 *)(v5 + 24) + (unsigned int)*(unsigned __int16 *)(v5 + 96) <= *(_DWORD *)(v5 + 12) )
  {
LABEL_6:
    v49 = 0;
    goto LABEL_7;
  }
  result = sub_1E5DCF75E70(v5, 0, v1);
  v49 = result;
  if ( (_DWORD)result )
    return result;
LABEL_7:
  if ( (__int16)v1 >= 4095 || (unsigned __int64)&v3[2 * v6 + 2] > v4 )
    return 20;
  v8 = *(unsigned __int16 **)(v5 + 120);
  v9 = -1;
  for ( i = &v8[v1]; v8 < i; v9 = v12 )
  {
    v11 = *v3;
    v3 += 2;
    v12 = (v11 << 8) | *(v3 - 1);
    *v8 = v12;
    if ( v12 <= v9 )
      return 20;
    ++v8;
  }
  v13 = v9 + 1;
  v50 = v9 + 1;
  if ( v13 + *(unsigned __int16 *)(v5 + 98) + (unsigned int)*(unsigned __int16 *)(v5 + 26) + 4 <= *(_DWORD *)(v5 + 8) )
  {
    v49 = 0;
  }
  else
  {
    result = sub_1E5DCF75E70(v5, v9 + 5, 0);
    v49 = result;
    if ( (_DWORD)result )
      return result;
  }
  v14 = *v3;
  v15 = (char *)(v3 + 2);
  v16 = (unsigned __int16)((v14 << 8) | (unsigned __int8)*(v15 - 1));
  v17 = &v15[v16];
  if ( (unsigned __int64)&v15[v16] > v4 )
    return 22;
  if ( (*(_BYTE *)(a1 + 32) & 2) == 0 )
  {
    v18 = *(_QWORD *)(a1 + 232);
    v19 = *(_QWORD *)(v18 + 16);
    if ( *(_DWORD *)(v18 + 584) )
    {
      sub_1E5DCF7CD10(*(_QWORD *)(v18 + 16), *(_QWORD *)(v18 + 592));
      *(_QWORD *)(v18 + 592) = 0;
    }
    *(_DWORD *)(v18 + 584) = 0;
    if ( (_WORD)v16 )
    {
      *(_QWORD *)(v18 + 592) = sub_1E5DCF7CC80(v19, v15, v16, (int *)&v49);
      result = v49;
      if ( v49 )
        return result;
      *(_DWORD *)(v18 + 584) = v16;
    }
    v13 = v50;
  }
  v20 = *(_BYTE **)(v5 + 112);
  v21 = &v20[v13];
  while ( v20 < v21 )
  {
    v22 = (unsigned __int8 *)(v17 + 1);
    if ( (unsigned __int64)(v17 + 1) > v4 )
      return 20;
    v23 = (unsigned __int8)*v17++;
    *v20++ = v23;
    if ( (v23 & 8) != 0 )
    {
      v24 = (char *)(v22 + 1);
      if ( (unsigned __int64)v24 > v4 )
        return 20;
      v25 = (unsigned __int8)*v17;
      v17 = v24;
      v26 = &v20[v25];
      if ( &v20[v25] > v21 )
        return 20;
      if ( (_BYTE)v25 )
      {
        memset(v20, v23, v25);
        v20 = v26;
      }
    }
  }
  if ( v13 && (**(_BYTE **)(v5 + 112) & 0x40) != 0 )
    *(_DWORD *)(v5 + 56) |= 0x40u;
  v27 = *(_DWORD **)(v5 + 104);
  v28 = 0;
  v29 = *(char **)(v5 + 112);
  v30 = &v27[2 * v13];
  if ( v27 < v30 )
  {
    v31 = (unsigned __int8 *)(v17 + 2);
    v32 = (unsigned __int8 *)(v17 + 1);
    do
    {
      v33 = *v29;
      v34 = 0;
      v35 = v17;
      if ( (*v29 & 2) != 0 )
      {
        if ( (unsigned __int64)v32 > v4 )
          return 20;
        v36 = (unsigned __int8)*v17;
        ++v32;
        ++v17;
        v34 = -v36;
        ++v31;
        if ( (v33 & 0x10) != 0 )
          v34 = v36;
      }
      else if ( (v33 & 0x10) == 0 )
      {
        if ( (unsigned __int64)v31 > v4 )
          return 20;
        v17 += 2;
        v32 += 2;
        v31 += 2;
        v34 = (unsigned __int8)*(v17 - 1) | (__int16)((unsigned __int8)*v35 << 8);
      }
      v28 += v34;
      ++v29;
      *v27 = v28;
      v27 += 2;
    }
    while ( v27 < v30 );
  }
  v37 = *(_QWORD *)(v5 + 104);
  v38 = 0;
  v39 = *(char **)(v5 + 112);
  v40 = v37 + 8LL * v13;
  if ( v37 < v40 )
  {
    v41 = (unsigned __int8 *)(v17 + 2);
    v42 = (unsigned __int8 *)(v17 + 1);
    do
    {
      v43 = *v39;
      v44 = 0;
      v45 = v17;
      if ( (*v39 & 4) != 0 )
      {
        if ( (unsigned __int64)v42 > v4 )
          return 20;
        v46 = (unsigned __int8)*v17;
        ++v42;
        ++v17;
        v44 = -v46;
        ++v41;
        if ( (v43 & 0x20) != 0 )
          v44 = v46;
      }
      else if ( (v43 & 0x20) == 0 )
      {
        if ( (unsigned __int64)v41 > v4 )
          return 20;
        v17 += 2;
        v42 += 2;
        v41 += 2;
        v44 = (unsigned __int8)*(v17 - 1) | (__int16)((unsigned __int8)*v45 << 8);
      }
      v38 += v44;
      *(_DWORD *)(v37 + 4) = v38;
      v37 += 8LL;
      *v39++ = v43 & 1;
    }
    while ( v37 < v40 );
  }
  *(_WORD *)(v5 + 96) = v48;
  *(_WORD *)(v5 + 98) = v13;
  *(_QWORD *)(a1 + 288) = v17;
  return v49;
}

