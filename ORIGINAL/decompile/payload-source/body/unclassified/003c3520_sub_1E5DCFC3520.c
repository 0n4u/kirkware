// RVA 0x3c3520  size 558 B  kind function
// class -
// symbol sub_1E5DCFC3520  category unclassified
// body is Hex-Rays output, unmodified: 003c3520.c
// RVA 0x3C3520  EA 0x1E5DCFC3520  size 558
// name sub_1E5DCFC3520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3520(__int64 *a1, unsigned int a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // r10d
  __int64 v6; // rdx
  unsigned int v7; // r14d
  __int64 v8; // r12
  unsigned int v9; // ebx
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int8 *v13; // rdi
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // esi
  __int16 v18; // r15
  unsigned int v19; // r8d
  __int64 v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+80h] [rbp+8h]
  unsigned int v22; // [rsp+88h] [rbp+10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+18h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v22 = a2;
  if ( a2 >= 0x10000 )
    return 0;
  if ( (a1[4] & 1) == 0 )
    return sub_1E5DCFD1140(a1, &v22, 0);
  v4 = 0;
  v5 = 0;
  v20 = *a1;
  v6 = a1[3];
  v21 = *(_QWORD *)(v20 + 656) + *(unsigned int *)(v20 + 664);
  v7 = (*(unsigned __int8 *)(v6 + 6) << 7) | (*(unsigned __int8 *)(v6 + 7) >> 1);
  if ( !v7 )
    return v4;
  v8 = 2 * v7;
  v9 = 0;
  v10 = v6 + 13;
  v11 = 1 - v8;
  v12 = -2LL * (unsigned int)v8;
  v13 = (unsigned __int8 *)(2 * v8 + v6 + 14 + v8);
  v23 = v12;
  v14 = 1 - 2 * v8;
  v24 = v14;
  while ( 1 )
  {
    v15 = *(unsigned __int8 *)(v10 + 2);
    v10 += 2;
    v13 += 2;
    v16 = v15 | (*(unsigned __int8 *)(v10 - 1) << 8);
    v17 = v13[v14] | (v13[v12] << 8);
    if ( a2 < v17 )
      return v5;
    if ( a2 <= v16 )
      break;
LABEL_15:
    if ( ++v9 >= v7 )
      return v5;
  }
  v18 = v13[v11] | (v13[-v8] << 8);
  v19 = (*v13 << 8) | v13[v11 + v8];
  if ( v9 >= v7 - 1 && v17 == 0xFFFF && v16 == 0xFFFF )
  {
    if ( !v19 )
      return (unsigned __int16)(v18 + a2);
    if ( (unsigned __int64)&v13[v19 + 2] > v21 )
    {
      v18 = 1;
      return (unsigned __int16)(v18 + a2);
    }
  }
  if ( v19 == 0xFFFF )
  {
    v12 = v23;
    v14 = v24;
    v11 = 1 - v8;
    goto LABEL_15;
  }
  if ( !v19 )
    return (unsigned __int16)(v18 + a2);
  v5 = v13[2 * (a2 - v17) + 1 + v19] | (v13[2 * (a2 - v17) + v19] << 8);
  if ( v5 )
  {
    v5 = (unsigned __int16)(v18 + _byteswap_ushort(*(_WORD *)&v13[2 * (a2 - v17) + v19]));
    if ( v5 >= *(_DWORD *)(v20 + 16) )
      return 0;
  }
  return v5;
}

