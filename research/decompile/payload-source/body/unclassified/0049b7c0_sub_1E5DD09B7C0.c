// RVA 0x49b7c0  size 412 B  kind function
// class -
// symbol sub_1E5DD09B7C0  category unclassified
// body is Hex-Rays output, unmodified: 0049b7c0.c
// RVA 0x49B7C0  EA 0x1E5DD09B7C0  size 412
// name sub_1E5DD09B7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09B7C0(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r10d
  unsigned int v6; // eax
  __int64 v8; // r8
  unsigned __int8 *v9; // r11
  __int64 v10; // rbx
  int v11; // r15d
  __int64 v12; // rax
  unsigned int v13; // ebp
  __int64 v14; // rcx
  int v15; // r14d
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax

  v4 = *(unsigned int *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 96);
  v6 = *(_DWORD *)(a1 + 36) - v4;
  if ( v5 > v6 && v6 < 3 )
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
  v12 = (LOWORD(dword_1E5DD1CBDC0[*v9]) ^ v9[1]) & 0x3FF;
  v13 = v11 - *(_DWORD *)(v8 + 4 * v12);
  v14 = 4LL * ((*(_DWORD *)(a1 + 88) & (dword_1E5DD1CBDC0[*v9] ^ v9[1] ^ (v9[2] << 8))) + 1024);
  v15 = *(_DWORD *)(v14 + v8);
  *(_DWORD *)(v8 + 4 * v12) = v11;
  v16 = 2;
  *(_DWORD *)(v14 + *(_QWORD *)(a1 + 64)) = v11;
  if ( v13 >= *(_DWORD *)(a1 + 84) || v9[-v13] != *v9 )
    goto LABEL_16;
  v10 = 1;
  v17 = 2;
  if ( v5 <= 2 )
  {
LABEL_11:
    *a2 = v5;
    a2[1] = v13 - 1;
  }
  else
  {
    while ( 1 )
    {
      v18 = *(_QWORD *)&v9[v17 - (unsigned __int64)v13] - *(_QWORD *)&v9[v17];
      if ( v18 )
        break;
      v17 += 8;
      if ( v17 >= v5 )
        goto LABEL_11;
    }
    _BitScanForward64(&v19, v18);
    v16 = v5;
    v20 = ((unsigned int)v19 >> 3) + v17;
    if ( v20 < v5 )
      v16 = v20;
    a2[1] = v13 - 1;
    *a2 = v16;
    if ( v16 != v5 )
    {
LABEL_16:
      v10 = ((char *)sub_1E5DD09ADE0(
                       v5,
                       v11,
                       v9,
                       v15,
                       *(_DWORD *)(a1 + 92),
                       *(_QWORD *)(a1 + 72),
                       *(_DWORD *)(a1 + 80),
                       *(_DWORD *)(a1 + 84),
                       &a2[2 * v10],
                       v16)
           - (char *)a2) >> 3;
      goto LABEL_17;
    }
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4LL * *(unsigned int *)(a1 + 80)) = v15;
LABEL_17:
  sub_1E5DD09BD30(a1);
  return (unsigned int)v10;
}

