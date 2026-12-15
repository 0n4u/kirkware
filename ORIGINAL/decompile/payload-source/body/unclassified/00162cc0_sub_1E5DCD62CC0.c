// RVA 0x162cc0  size 219 B  kind function
// class -
// symbol sub_1E5DCD62CC0  category unclassified
// body is Hex-Rays output, unmodified: 00162cc0.c
// RVA 0x162CC0  EA 0x1E5DCD62CC0  size 219
// name sub_1E5DCD62CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62CC0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned __int8 *v4; // rax
  unsigned __int8 *v6; // rcx
  int v7; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  _DWORD *v12; // rax
  __int64 v13; // rdi

  v2 = *(_DWORD *)(a1 + 20);
  v4 = *(unsigned __int8 **)a1;
  v6 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
  if ( v2 >= 2 )
  {
    v9 = *v4 | ((unsigned __int64)*v6 << 8);
    v10 = *(_QWORD *)(a1 + 40);
    v11 = *(_DWORD *)(v10 + 4 * v9);
    *(_DWORD *)(v10 + 4 * v9) = *(_DWORD *)(a1 + 8);
    v12 = sub_1E5DCD62A30(
            v2,
            v11,
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)a1,
            *(_QWORD *)(a1 + 48),
            *(_DWORD *)(a1 + 24),
            *(_DWORD *)(a1 + 28),
            *(_DWORD *)(a1 + 60),
            a2,
            1u);
    ++*(_DWORD *)(a1 + 8);
    ++*(_DWORD *)(a1 + 24);
    ++*(_QWORD *)a1;
    v13 = v12 - a2;
    if ( *(_DWORD *)(a1 + 8) == *(_DWORD *)(a1 + 12) )
      sub_1E5DCD62790(a1);
    return (unsigned int)v13;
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

