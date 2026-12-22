// RVA 0x3c9bd0  size 718 B  kind function
// class -
// symbol sub_1E5DCFC9BD0  category unclassified
// body is Hex-Rays output, unmodified: 003c9bd0.c
// RVA 0x3C9BD0  EA 0x1E5DCFC9BD0  size 718
// name sub_1E5DCFC9BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9BD0(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // r10d
  __int64 v4; // rdi
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned int v10; // r8d
  __int64 v11; // rax
  unsigned int v12; // r9d
  __int64 v13; // rdx
  unsigned int v14; // r12d
  unsigned __int16 v15; // bp
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  __int64 result; // rax
  unsigned int v19; // eax
  int v20; // eax
  _BYTE *v21; // rsi
  __int64 v22; // r14
  __int64 v23; // rax
  __int16 v24; // cx
  unsigned int v25; // [rsp+70h] [rbp+8h] BYREF
  int v26; // [rsp+80h] [rbp+18h] BYREF

  v2 = a1[1];
  v3 = 0;
  v4 = a1[29];
  v25 = 0;
  v7 = *(_QWORD *)(v2 + 1264);
  v8 = *(_QWORD *)(v2 + 152);
  LODWORD(v2) = *(unsigned __int16 *)(v7 + 2);
  v9 = *(_QWORD *)(v7 + 8);
  v10 = v2 - 1;
  if ( !(_WORD)v2 )
    return 8;
  v11 = 12 * v10;
  if ( a2 < (*(unsigned __int8 *)(v9 + 3) | (*(unsigned __int8 *)(v9 + 2) << 8))
    || a2 >= (*(unsigned __int8 *)(v11 + v9 + 3) | (*(unsigned __int8 *)(v11 + v9 + 2) << 8))
    && a2 > (*(unsigned __int8 *)(v11 + v9 + 5) | (*(unsigned __int8 *)(v11 + v9 + 4) << 8)) )
  {
    return 16;
  }
  while ( 1 )
  {
    v12 = (v10 + v3) >> 1;
    v13 = v9 + 12 * v12;
    v14 = _byteswap_ushort(*(_WORD *)(v13 + 2));
    v15 = _byteswap_ushort(*(_WORD *)(v13 + 4));
    v16 = *(unsigned __int8 *)(v13 + 9)
        | ((*(unsigned __int8 *)(v13 + 8) | (((*(unsigned __int8 *)(v13 + 6) << 8) | *(unsigned __int8 *)(v13 + 7)) << 8)) << 8);
    v17 = *(unsigned __int8 *)(v13 + 13)
        | ((*(unsigned __int8 *)(v13 + 12)
          | ((*(unsigned __int8 *)(v13 + 11) | (*(unsigned __int8 *)(v13 + 10) << 8)) << 8)) << 8);
    if ( a2 < v14 )
    {
      v10 = v12 - 1;
      goto LABEL_9;
    }
    if ( a2 <= v15 )
      break;
    v3 = v12 + 1;
LABEL_9:
    if ( v3 > v10 )
    {
      v15 = v25;
      result = 16;
      LOWORD(v14) = v25;
      v17 = v25;
      v16 = v25;
      goto LABEL_11;
    }
  }
  result = 0;
LABEL_11:
  v25 = result;
  if ( (_DWORD)result )
    return result;
  v19 = *(_DWORD *)(v7 + 16) + *(_DWORD *)(v7 + 24) - v9;
  if ( v16 > v19 || v17 > v19 - v16 )
    return 8;
  v20 = v17;
  v21 = (_BYTE *)(v9 + v16);
  if ( v17 <= 6 || *v21 != 31 || v21[1] != 0x8B || v21[2] != 8 )
    goto LABEL_25;
  v26 = (unsigned __int8)v21[v17 - 4]
      | (((unsigned __int8)v21[v17 - 3] | (((unsigned __int8)v21[v17 - 2] | ((unsigned __int8)v21[v17 - 1] << 8)) << 8)) << 8);
  v22 = sub_1E5DCF7CD20(v8, v26, (int *)&v25);
  result = v25;
  if ( !v25 )
  {
    v25 = sub_1E5DCFDD390(v8, v22, (unsigned int)&v26, (_DWORD)v21, v17);
    if ( v25 )
    {
      sub_1E5DCF7CD10(v8, v22);
      return 8;
    }
    v21 = (_BYTE *)v22;
    *(_DWORD *)(a1[30] + 8LL) |= 2u;
    v20 = v26;
LABEL_25:
    *(_DWORD *)(v4 + 8) = v20;
    *(_QWORD *)v4 = v21;
    v23 = *(_QWORD *)(a1[1] + 128LL);
    *(_OWORD *)(v4 + 12) = *(_OWORD *)(v23 + 24);
    *(_QWORD *)(v4 + 28) = *(_QWORD *)(v23 + 40);
    *(_DWORD *)(v4 + 36) = *(_DWORD *)(v23 + 48);
    v24 = *(_WORD *)(a1[1] + 104LL);
    *(_DWORD *)(v4 + 56) = 0;
    *(_DWORD *)(v4 + 68) = 0;
    *(_WORD *)(v4 + 40) = v24;
    *(_WORD *)(v4 + 42) = v14;
    *(_WORD *)(v4 + 44) = v15;
    *(_QWORD *)(v4 + 48) = 0x10000;
    *(_QWORD *)(v4 + 60) = 0x10000;
    result = v25;
    a1[29] = v4;
  }
  return result;
}

