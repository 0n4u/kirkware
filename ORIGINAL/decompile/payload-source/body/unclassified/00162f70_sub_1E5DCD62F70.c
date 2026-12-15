// RVA 0x162f70  size 620 B  kind function
// class -
// symbol sub_1E5DCD62F70  category unclassified
// body is Hex-Rays output, unmodified: 00162f70.c
// RVA 0x162F70  EA 0x1E5DCD62F70  size 620
// name sub_1E5DCD62F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62F70(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // esi
  unsigned __int8 *v4; // rdi
  unsigned __int8 *v6; // rcx
  int v7; // eax
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // r9
  int v12; // r10d
  unsigned int v13; // ebp
  int v14; // r8d
  __int64 v15; // r11
  unsigned int v16; // r15d
  __int64 v17; // rdx
  unsigned int v18; // r13d
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  int v22; // r12d
  __int64 v23; // rax
  _DWORD *v24; // rax
  __int64 v25; // rdi

  v2 = *(_DWORD *)(a1 + 20);
  v4 = *(unsigned __int8 **)a1;
  v6 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
  if ( v2 >= 4 )
  {
    v9 = *v6;
    v10 = v4[2];
    v11 = *(_QWORD *)(a1 + 40);
    v12 = *(_DWORD *)(a1 + 8);
    v13 = 0;
    v14 = *(_DWORD *)(a1 + 4LL * *v4 + 140) ^ v9;
    v15 = 4LL * (v14 & 0x3FF);
    v16 = v12 - *(_DWORD *)(v11 + v15);
    v17 = 4LL * ((unsigned int)(unsigned __int16)(v14 ^ ((_WORD)v10 << 8)) + 1024);
    v18 = v12 - *(_DWORD *)(v17 + v11);
    v19 = v14 ^ (32 * (*(_DWORD *)(a1 + 4LL * v4[3] + 140) ^ (8 * v10)));
    v20 = 1;
    v21 = (*(_DWORD *)(a1 + 56) & (unsigned int)v19) + 66560;
    v22 = *(_DWORD *)(v11 + 4 * v21);
    *(_DWORD *)(v11 + 4 * v21) = v12;
    *(_DWORD *)(v17 + *(_QWORD *)(a1 + 40)) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * (unsigned int)v21);
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + v15) = *(_DWORD *)(v17 + *(_QWORD *)(a1 + 40));
    if ( v16 < *(_DWORD *)(a1 + 28) && v4[-v16] == *v4 )
    {
      v20 = 2;
      *a2 = 2;
      v13 = 2;
      a2[1] = v16 - 1;
    }
    if ( v16 != v18 && v18 < *(_DWORD *)(a1 + 28) && v4[-v18] == *v4 )
    {
      v23 = v13 + 1;
      v20 = 3;
      v13 += 2;
      a2[v23] = v18 - 1;
      v16 = v18;
    }
    if ( !v13 )
      goto LABEL_20;
    for ( ; v20 != v2; ++v20 )
    {
      if ( v4[v20 - (unsigned __int64)v16] != v4[v20] )
        break;
    }
    a2[v13 - 2] = v20;
    if ( v20 == v2 )
    {
      sub_1E5DCD62BA0(
        v2,
        v22,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 60));
      ++*(_DWORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 24);
      ++*(_QWORD *)a1;
      if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a1 + 12) )
        sub_1E5DCD62790(a1);
      return v13;
    }
    else
    {
LABEL_20:
      if ( v20 < 3 )
        v20 = 3;
      v24 = sub_1E5DCD62A30(
              v2,
              v22,
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)a1,
              *(_QWORD *)(a1 + 48),
              *(_DWORD *)(a1 + 24),
              *(_DWORD *)(a1 + 28),
              *(_DWORD *)(a1 + 60),
              &a2[v13],
              v20);
      ++*(_DWORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 24);
      ++*(_QWORD *)a1;
      v25 = v24 - a2;
      if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a1 + 12) )
        sub_1E5DCD62790(a1);
      return (unsigned int)v25;
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 24);
    v7 = *(_DWORD *)(a1 + 8) + 1;
    *(_QWORD *)a1 = v6;
    *(_DWORD *)(a1 + 8) = v7;
    if ( v7 == *(_DWORD *)(a1 + 12) )
      sub_1E5DCD62790(a1);
    return 0;
  }
}

