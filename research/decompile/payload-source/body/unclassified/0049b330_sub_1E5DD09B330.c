// RVA 0x49b330  size 665 B  kind function
// class -
// symbol sub_1E5DD09B330  category unclassified
// body is Hex-Rays output, unmodified: 0049b330.c
// RVA 0x49B330  EA 0x1E5DD09B330  size 665
// name sub_1E5DD09B330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09B330(__int64 a1, char *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r11d
  __int64 v6; // r10
  unsigned __int8 *v7; // rbx
  unsigned int v8; // esi
  int v9; // r12d
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rdx
  unsigned int v14; // ebp
  __int64 v15; // rcx
  int v16; // r13d
  unsigned int v17; // edx
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned __int64 v20; // r8
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rbx

  v4 = *(unsigned int *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 36) - v4;
  if ( *(_DWORD *)(a1 + 96) > v5 )
  {
    if ( v5 < 4 || *(_DWORD *)(a1 + 104) == 1 )
    {
      ++*(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 24) = v4 + 1;
      return 0;
    }
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 96);
  }
  v6 = *(_QWORD *)(a1 + 64);
  v7 = (unsigned __int8 *)(*(_QWORD *)a1 + v4);
  v8 = 0;
  v9 = v4 + *(_DWORD *)(a1 + 20);
  v10 = v7[2];
  v11 = (LOWORD(dword_1E5DD1CBDC0[*v7]) ^ v7[1]) & 0x3FF;
  v12 = v9 - *(_DWORD *)(v6 + 4 * v11);
  v13 = 4LL * ((unsigned int)(unsigned __int16)(LOWORD(dword_1E5DD1CBDC0[*v7]) ^ v7[1] ^ ((_WORD)v10 << 8)) + 1024);
  v14 = v9 - *(_DWORD *)(v13 + v6);
  v15 = 4LL
      * ((*(_DWORD *)(a1 + 88)
        & (dword_1E5DD1CBDC0[*v7]
         ^ v7[1]
         ^ (32 * (dword_1E5DD1CBDC0[v7[3]] ^ (unsigned int)(8 * v10)))))
       + 66560);
  v16 = *(_DWORD *)(v15 + v6);
  *(_DWORD *)(v6 + 4 * v11) = v9;
  *(_DWORD *)(v13 + *(_QWORD *)(a1 + 64)) = v9;
  v17 = 1;
  *(_DWORD *)(v15 + *(_QWORD *)(a1 + 64)) = v9;
  if ( v12 < *(_DWORD *)(a1 + 84) && v7[-v12] == *v7 )
  {
    v17 = 2;
    *(_DWORD *)a2 = 2;
    *((_DWORD *)a2 + 1) = v12 - 1;
    v8 = 1;
  }
  if ( v12 != v14 && v14 < *(_DWORD *)(a1 + 84) && v7[-v14] == *v7 )
  {
    v18 = v8;
    v17 = 3;
    ++v8;
    v12 = v14;
    *(_DWORD *)&a2[8 * v18 + 4] = v14 - 1;
  }
  if ( !v8 )
    goto LABEL_22;
  v19 = v17;
  if ( v17 >= v5 )
  {
LABEL_16:
    *(_DWORD *)&a2[8 * v8 - 8] = v5;
LABEL_17:
    sub_1E5DD09ACA0(
      v5,
      v9,
      (__int64)v7,
      v16,
      *(_DWORD *)(a1 + 92),
      *(_QWORD *)(a1 + 72),
      *(_DWORD *)(a1 + 80),
      *(_DWORD *)(a1 + 84));
    sub_1E5DD09BD30(a1);
    return v8;
  }
  while ( 1 )
  {
    v20 = *(_QWORD *)&v7[v19] - *(_QWORD *)&v7[v19 - (unsigned __int64)v12];
    if ( v20 )
      break;
    v19 += 8;
    if ( v19 >= v5 )
      goto LABEL_16;
  }
  _BitScanForward64(&v22, v20);
  v17 = v5;
  v23 = ((unsigned int)v22 >> 3) + v19;
  if ( v23 < v5 )
    v17 = v23;
  *(_DWORD *)&a2[8 * v8 - 8] = v17;
  if ( v17 == v5 )
    goto LABEL_17;
LABEL_22:
  if ( v17 < 3 )
    v17 = 3;
  v24 = ((char *)sub_1E5DD09AB30(
                   v5,
                   v9,
                   (__int64)v7,
                   v16,
                   *(_DWORD *)(a1 + 92),
                   *(_QWORD *)(a1 + 72),
                   *(_DWORD *)(a1 + 80),
                   *(_DWORD *)(a1 + 84),
                   &a2[8 * v8],
                   v17)
       - a2) >> 3;
  sub_1E5DD09BD30(a1);
  return (unsigned int)v24;
}

