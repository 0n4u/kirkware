// RVA 0x49b050  size 487 B  kind function
// class -
// symbol sub_1E5DD09B050  category unclassified
// body is Hex-Rays output, unmodified: 0049b050.c
// RVA 0x49B050  EA 0x1E5DD09B050  size 487
// name sub_1E5DD09B050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09B050(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r11d
  __int64 v6; // r8
  unsigned __int8 *v7; // rbx
  __int64 v8; // rbp
  int v9; // r14d
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // r10d
  __int64 v13; // rcx
  int v14; // r15d
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned __int64 v17; // r8
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rbx

  v4 = *(unsigned int *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 36) - v4;
  if ( *(_DWORD *)(a1 + 96) > v5 )
  {
    if ( v5 < 3 || *(_DWORD *)(a1 + 104) == 1 )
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
  v10 = dword_1E5DD1CBDC0[*v7] ^ v7[1];
  v11 = v10 & 0x3FF;
  v12 = v9 - *(_DWORD *)(v6 + 4 * v11);
  v13 = 4LL * ((*(_DWORD *)(a1 + 88) & (v10 ^ (v7[2] << 8))) + 1024);
  v14 = *(_DWORD *)(v13 + v6);
  *(_DWORD *)(v6 + 4 * v11) = v9;
  v15 = 2;
  *(_DWORD *)(v13 + *(_QWORD *)(a1 + 64)) = v9;
  if ( v12 >= *(_DWORD *)(a1 + 84) || v7[-v12] != *v7 )
  {
LABEL_16:
    v21 = ((char *)sub_1E5DD09AB30(
                     v5,
                     v9,
                     (__int64)v7,
                     v14,
                     *(_DWORD *)(a1 + 92),
                     *(_QWORD *)(a1 + 72),
                     *(_DWORD *)(a1 + 80),
                     *(_DWORD *)(a1 + 84),
                     &a2[2 * v8],
                     v15)
         - (char *)a2) >> 3;
    sub_1E5DD09BD30(a1);
    return (unsigned int)v21;
  }
  v8 = 1;
  v16 = 2;
  if ( v5 <= 2 )
  {
LABEL_10:
    *a2 = v5;
    a2[1] = v12 - 1;
  }
  else
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)&v7[v16] - *(_QWORD *)&v7[v16 - (unsigned __int64)v12];
      if ( v17 )
        break;
      v16 += 8;
      if ( v16 >= v5 )
        goto LABEL_10;
    }
    _BitScanForward64(&v19, v17);
    v15 = v5;
    v20 = ((unsigned int)v19 >> 3) + v16;
    if ( v20 < v5 )
      v15 = v20;
    a2[1] = v12 - 1;
    *a2 = v15;
    if ( v15 != v5 )
      goto LABEL_16;
  }
  sub_1E5DD09ACA0(
    v5,
    v9,
    (__int64)v7,
    v14,
    *(_DWORD *)(a1 + 92),
    *(_QWORD *)(a1 + 72),
    *(_DWORD *)(a1 + 80),
    *(_DWORD *)(a1 + 84));
  sub_1E5DD09BD30(a1);
  return 1;
}

