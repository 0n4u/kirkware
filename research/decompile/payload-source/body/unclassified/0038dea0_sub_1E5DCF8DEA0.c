// RVA 0x38dea0  size 415 B  kind function
// class -
// symbol sub_1E5DCF8DEA0  category unclassified
// body is Hex-Rays output, unmodified: 0038dea0.c
// RVA 0x38DEA0  EA 0x1E5DCF8DEA0  size 415
// name sub_1E5DCF8DEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8DEA0(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int16 v8; // r13
  _BYTE *v9; // r14
  __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // ebp
  int v15; // esi
  _BYTE *v17; // r12
  int v18; // ebx
  int v19; // edi
  __int64 v20; // rdx
  int v21; // ebx
  _BYTE v22[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v23; // [rsp+22h] [rbp-56h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  int v25; // [rsp+90h] [rbp+18h]

  v25 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  v24 = *(_QWORD *)(v4 + 32) + 8LL * a4;
  v23 = *(_WORD *)(v4 + 26) - a4;
  v8 = *(_WORD *)(a2 + 4) & 0xC8;
  if ( v8 )
  {
    sub_1E5DCF78810((__int64)v22, (int *)(a2 + 16));
    a3 = v25;
    v9 = (_BYTE *)(a2 + 4);
  }
  else
  {
    v9 = (_BYTE *)(a2 + 4);
  }
  v10 = *(_WORD *)(a2 + 4);
  if ( (v10 & 2) == 0 )
  {
    v11 = (unsigned int)(a3 + *(_DWORD *)(a2 + 8));
    if ( (unsigned int)v11 >= a4 )
      return 21;
    v12 = a4 + *(_DWORD *)(a2 + 12);
    if ( (unsigned int)v12 >= *(unsigned __int16 *)(v4 + 26) )
      return 21;
    v13 = *(_QWORD *)(v4 + 32);
    v14 = *(_DWORD *)(v13 + 8 * v11) - *(_DWORD *)(v13 + 8 * v12);
    v15 = *(_DWORD *)(v13 + 8 * v11 + 4) - *(_DWORD *)(v13 + 8 * v12 + 4);
    goto LABEL_21;
  }
  v14 = *(_DWORD *)(a2 + 8);
  v17 = v9;
  v15 = *(_DWORD *)(a2 + 12);
  if ( v14 )
  {
LABEL_12:
    if ( v8 && (v10 & 0x800) != 0 )
    {
      v18 = sub_1E5DCF76550(*(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 20));
      v19 = sub_1E5DCF76550(*(_DWORD *)(a2 + 28), *(_DWORD *)(a2 + 24));
      v14 = sub_1E5DCF77760(v14, v18);
      v15 = sub_1E5DCF77760(v15, v19);
      v9 = v17;
    }
    if ( (*(_BYTE *)(a1 + 32) & 1) == 0 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL);
      v21 = *(_DWORD *)(v20 + 8);
      v14 = sub_1E5DCF77760(v14, *(_DWORD *)(v20 + 4));
      v15 = sub_1E5DCF77760(v15, v21);
      if ( (*v9 & 4) != 0 && (*(_BYTE *)(a1 + 32) & 2) == 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 35 )
          v14 = (v14 + 32) & 0xFFFFFFC0;
        v15 = (v15 + 32) & 0xFFFFFFC0;
      }
    }
LABEL_21:
    if ( v14 || v15 )
      sub_1E5DCF78900((__int64)v22, v14, v15);
    return 0;
  }
  if ( v15 )
  {
    v17 = (_BYTE *)(a2 + 4);
    goto LABEL_12;
  }
  return 0;
}

