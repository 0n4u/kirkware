// RVA 0x162da0  size 454 B  kind function
// class -
// symbol sub_1E5DCD62DA0  category unclassified
// body is Hex-Rays output, unmodified: 00162da0.c
// RVA 0x162DA0  EA 0x1E5DCD62DA0  size 454
// name sub_1E5DCD62DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62DA0(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // r11d
  unsigned __int8 *v4; // r10
  unsigned __int8 *v6; // rcx
  int v7; // eax
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rax
  int v15; // ebp
  unsigned int v16; // r8d
  __int64 v17; // r9
  _DWORD *v18; // rax
  __int64 v19; // rdi

  v2 = *(_DWORD *)(a1 + 20);
  v4 = *(unsigned __int8 **)a1;
  v6 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
  if ( v2 >= 3 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(_DWORD *)(a1 + 4LL * *v4 + 140) ^ *v6;
    v11 = v10 & 0x3FF;
    v12 = *(_DWORD *)(a1 + 8) - *(_DWORD *)(v9 + 4 * v11);
    v13 = 4 * v11;
    v14 = (*(_DWORD *)(a1 + 56) & (v10 ^ (v4[2] << 8))) + 1024;
    v15 = *(_DWORD *)(v9 + 4 * v14);
    *(_DWORD *)(v9 + 4 * v14) = *(_DWORD *)(a1 + 8);
    v16 = 2;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + v13) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v14);
    v17 = 0;
    if ( v12 >= *(_DWORD *)(a1 + 28) || v4[-v12] != *v4 )
      goto LABEL_13;
    do
    {
      if ( v4[v16 - (unsigned __int64)v12] != v4[v16] )
        break;
      ++v16;
    }
    while ( v16 != v2 );
    *a2 = v16;
    a2[1] = v12 - 1;
    v17 = 2;
    if ( v16 == v2 )
    {
      sub_1E5DCD62BA0(
        v2,
        v15,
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
      return 2;
    }
    else
    {
LABEL_13:
      v18 = sub_1E5DCD62A30(
              v2,
              v15,
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)a1,
              *(_QWORD *)(a1 + 48),
              *(_DWORD *)(a1 + 24),
              *(_DWORD *)(a1 + 28),
              *(_DWORD *)(a1 + 60),
              &a2[v17],
              v16);
      ++*(_DWORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 24);
      ++*(_QWORD *)a1;
      v19 = v18 - a2;
      if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a1 + 12) )
        sub_1E5DCD62790(a1);
      return (unsigned int)v19;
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

