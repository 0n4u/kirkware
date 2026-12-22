// RVA 0x373d80  size 718 B  kind function
// class -
// symbol sub_1E5DCF73D80  category unclassified
// body is Hex-Rays output, unmodified: 00373d80.c
// RVA 0x373D80  EA 0x1E5DCF73D80  size 718
// name sub_1E5DCF73D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCF73D80(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // r15d
  unsigned __int64 v4; // rbx
  __int64 (__fastcall *v5)(unsigned __int64, unsigned __int64); // rax
  _BYTE *v6; // r8
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r9
  _BYTE *v11; // rdx
  __int64 v12; // rsi
  bool v13; // cc
  unsigned __int64 v14; // rax
  __int64 v15; // r11
  __int64 v16; // rsi
  __int64 v17; // r9
  unsigned int *v18; // r10
  unsigned __int64 v19; // kr00_8
  unsigned __int128 v20; // xmm0
  __int64 v21; // r14
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // r14
  __int64 v25; // r9
  unsigned int *v26; // r10
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  bool v29; // cc
  _BYTE *result; // rax
  _BYTE *v31; // rax
  unsigned __int64 v32; // [rsp+30h] [rbp-89h]
  LPVOID lpMem; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v34; // [rsp+48h] [rbp-71h]
  unsigned __int64 v35; // [rsp+50h] [rbp-69h]
  __int64 (__fastcall *v36)(unsigned __int64, unsigned __int64); // [rsp+58h] [rbp-61h]
  _BYTE v37[144]; // [rsp+60h] [rbp-59h] BYREF

  v2 = *(int *)(a1 + 8);
  v3 = 2 * v2;
  v4 = 0;
  v34 = 0;
  v5 = sub_1E5DCF73100;
  v36 = sub_1E5DCF73100;
  v6 = *(_BYTE **)a1;
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = (_DWORD *)(a1 + 32);
  v35 = v8;
  if ( v6 == (_BYTE *)v9 )
  {
    v6 = v37;
    lpMem = v37;
    v10 = a1 + 32 + 4 * v7;
    if ( v9 != (_DWORD *)v10 )
    {
      v11 = (_BYTE *)(v37 - (_BYTE *)v9);
      do
      {
        *(_DWORD *)&v11[(_QWORD)v9] = *v9;
        ++v9;
      }
      while ( v9 != (_DWORD *)v10 );
      v5 = v36;
      v6 = lpMem;
    }
  }
  else
  {
    lpMem = v6;
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 8) = 0;
  }
  if ( v7 <= v35 )
    goto LABEL_12;
  if ( v5 == sub_1E5DCF73100 )
    sub_1E5DCF73100((unsigned __int64)&lpMem, v7);
  else
    v5((unsigned __int64)&lpMem, v7);
  v6 = lpMem;
  v34 = v35;
  if ( v7 <= v35 )
LABEL_12:
    v34 = v7;
  v12 = v3;
  v13 = (unsigned __int64)v3 <= *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)v3 > *(_QWORD *)(a1 + 16) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(a1 + 24))(a1, v3, v6);
    v6 = lpMem;
    v13 = (unsigned __int64)v3 <= *(_QWORD *)(a1 + 16);
  }
  if ( !v13 )
    v12 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = v12;
  v14 = 0;
  v15 = v2;
  if ( (int)v2 > 0 )
  {
    v16 = 0;
    do
    {
      v17 = v16;
      v18 = (unsigned int *)v6;
      do
      {
        v19 = *v18 * (unsigned __int64)*(unsigned int *)&v6[4 * v17] + v4;
        v14 = (__PAIR128__(v14, *v18 * (unsigned __int64)*(unsigned int *)&v6[4 * v17]) + v4) >> 64;
        v4 = v19;
        ++v18;
        --v17;
      }
      while ( v17 >= 0 );
      *(_DWORD *)(*(_QWORD *)a1 + 4 * v16) = v19;
      v20 = __PAIR128__(v14, v19) >> 32;
      ++v16;
      v6 = lpMem;
      v14 >>= 32;
      v4 = v20;
    }
    while ( v16 < v2 );
  }
  v21 = (int)v3;
  if ( v15 < (int)v3 )
  {
    v22 = 4 * v15;
    v23 = 1;
    v24 = v21 - v15;
    while ( 1 )
    {
      v25 = v23;
      if ( v23 < v15 )
      {
        v26 = (unsigned int *)&v6[4 * v15 - 4];
        do
        {
          v14 = (__PAIR128__(v14, *v26 * (unsigned __int64)*(unsigned int *)&v6[4 * v25]) + v4) >> 64;
          v4 += *v26-- * (unsigned __int64)*(unsigned int *)&v6[4 * v25++];
        }
        while ( v25 < v15 );
      }
      *(_DWORD *)(v22 + *(_QWORD *)a1) = v4;
      v32 = HIDWORD(v4) | (v14 << 32);
      ++v23;
      v22 += 4;
      --v24;
      v6 = lpMem;
      if ( !v24 )
        break;
      v14 >>= 32;
      v4 = v32;
    }
  }
  v27 = (unsigned int)(*(_DWORD *)(a1 + 8) - 1);
  if ( *(_DWORD *)(a1 + 8) - 1 > 0 )
  {
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)a1 + 4 * v27) )
        break;
      v27 = (unsigned int)(v27 - 1);
    }
    while ( (int)v27 > 0 );
  }
  v28 = (unsigned int)(v27 + 1);
  v29 = v28 <= *(_QWORD *)(a1 + 16);
  if ( v28 > *(_QWORD *)(a1 + 16) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(a1 + 24))(a1, (unsigned int)v28, v6);
    v6 = lpMem;
    v29 = v28 <= *(_QWORD *)(a1 + 16);
  }
  if ( !v29 )
    v28 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = v28;
  *(_DWORD *)(a1 + 168) *= 2;
  result = v37;
  if ( v6 != v37 )
  {
    v31 = v6;
    if ( 4 * v35 >= 0x1000 )
    {
      v6 = *((_BYTE **)v6 - 1);
      if ( (unsigned __int64)(v31 - v6 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v27, 4 * v35 + 39);
    }
    return (_BYTE *)operator_delete(v6);
  }
  return result;
}

