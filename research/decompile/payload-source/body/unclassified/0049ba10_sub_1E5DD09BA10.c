// RVA 0x49ba10  size 572 B  kind function
// class -
// symbol sub_1E5DD09BA10  category unclassified
// body is Hex-Rays output, unmodified: 0049ba10.c
// RVA 0x49BA10  EA 0x1E5DD09BA10  size 572
// name sub_1E5DD09BA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09BA10(__int64 a1, char *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v8; // r10
  unsigned __int8 *v9; // r11
  unsigned int v10; // esi
  int v11; // r13d
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v15; // rdx
  unsigned int v16; // ebp
  __int64 v17; // rcx
  int v18; // r12d
  unsigned int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // eax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rbx

  v4 = *(unsigned int *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 96);
  v6 = *(_DWORD *)(a1 + 36) - v4;
  if ( v5 > v6 && v6 < 4 )
  {
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 24) = v4 + 1;
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( v5 > v6 )
    v5 = *(_DWORD *)(a1 + 36) - v4;
  v9 = (unsigned __int8 *)(*(_QWORD *)a1 + v4);
  v10 = 0;
  v11 = v4 + *(_DWORD *)(a1 + 20);
  v12 = v9[2];
  v13 = (LOWORD(dword_1E5DD1CBDC0[*v9]) ^ v9[1]) & 0x3FF;
  v14 = v11 - *(_DWORD *)(v8 + 4 * v13);
  v15 = 4LL * ((unsigned int)(unsigned __int16)(LOWORD(dword_1E5DD1CBDC0[*v9]) ^ v9[1] ^ ((_WORD)v12 << 8)) + 1024);
  v16 = v11 - *(_DWORD *)(v15 + v8);
  v17 = 4LL
      * ((*(_DWORD *)(a1 + 88)
        & (dword_1E5DD1CBDC0[*v9]
         ^ v9[1]
         ^ (32 * (dword_1E5DD1CBDC0[v9[3]] ^ (unsigned int)(8 * v12)))))
       + 66560);
  v18 = *(_DWORD *)(v17 + v8);
  *(_DWORD *)(v8 + 4 * v13) = v11;
  *(_DWORD *)(v15 + *(_QWORD *)(a1 + 64)) = v11;
  v19 = 1;
  *(_DWORD *)(v17 + *(_QWORD *)(a1 + 64)) = v11;
  if ( v14 < *(_DWORD *)(a1 + 84) && v9[-v14] == *v9 )
  {
    v19 = 2;
    *(_DWORD *)a2 = 2;
    *((_DWORD *)a2 + 1) = v14 - 1;
    v10 = 1;
  }
  if ( v14 != v16 && v16 < *(_DWORD *)(a1 + 84) && v9[-v16] == *v9 )
  {
    v20 = v10;
    v19 = 3;
    ++v10;
    v14 = v16;
    *(_DWORD *)&a2[8 * v20 + 4] = v16 - 1;
  }
  if ( !v10 )
    goto LABEL_22;
  v21 = v19;
  if ( v19 >= v5 )
  {
LABEL_17:
    *(_DWORD *)&a2[8 * v10 - 8] = v5;
LABEL_18:
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4LL * *(unsigned int *)(a1 + 80)) = v18;
    sub_1E5DD09BD30(a1);
    return v10;
  }
  while ( 1 )
  {
    v22 = *(_QWORD *)&v9[v21 - (unsigned __int64)v14] - *(_QWORD *)&v9[v21];
    if ( v22 )
      break;
    v21 += 8;
    if ( v21 >= v5 )
      goto LABEL_17;
  }
  _BitScanForward64(&v23, v22);
  v19 = v5;
  v24 = ((unsigned int)v23 >> 3) + v21;
  if ( v24 < v5 )
    v19 = v24;
  *(_DWORD *)&a2[8 * v10 - 8] = v19;
  if ( v19 == v5 )
    goto LABEL_18;
LABEL_22:
  if ( v19 < 3 )
    v19 = 3;
  v25 = ((char *)sub_1E5DD09ADE0(
                   v5,
                   v11,
                   v9,
                   v18,
                   *(_DWORD *)(a1 + 92),
                   *(_QWORD *)(a1 + 72),
                   *(_DWORD *)(a1 + 80),
                   *(_DWORD *)(a1 + 84),
                   (unsigned int *)&a2[8 * v10],
                   v19)
       - a2) >> 3;
  sub_1E5DD09BD30(a1);
  return (unsigned int)v25;
}

