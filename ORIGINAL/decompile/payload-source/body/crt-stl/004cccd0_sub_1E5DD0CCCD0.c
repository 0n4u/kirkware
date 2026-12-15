// RVA 0x4cccd0  size 250 B  kind function
// class -
// symbol sub_1E5DD0CCCD0  category crt-stl
// body is Hex-Rays output, unmodified: 004cccd0.c
// RVA 0x4CCCD0  EA 0x1E5DD0CCCD0  size 250
// name sub_1E5DD0CCCD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0CCCD0(__int64 a1, signed __int64 a2, int a3)
{
  int v5; // esi
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  signed __int64 v13; // rdx

  if ( a3 == 2 )
    return 0;
  if ( (*(_DWORD *)(a1 + 20) & 0x4C0) == 0 )
    return 0;
  if ( (*(_DWORD *)(a1 + 20) & 6) != 0 )
    return 0;
  v5 = 0;
  if ( *(int *)(a1 + 16) <= 0 )
    return 0;
  v6 = *(int *)(a1 + 24);
  v7 = *(_DWORD *)(a1 + 24) & 0x3F;
  v8 = qword_1E5DD3E5CD0[v6 >> 6];
  if ( *(char *)(v8 + 72 * v7 + 56) < 0 || *(_BYTE *)(v8 + 72 * v7 + 57) )
    return 0;
  if ( !a3 )
  {
    v9 = sub_1E5DD0D7A2C((unsigned int)v6, 0, 1);
    if ( v9 < 0 )
      return 0;
    v10 = v9 - *(int *)(a1 + 16);
    v11 = a2 - v10;
    v12 = (unsigned __int64)a2 >> 63;
    if ( (_DWORD)v12 != v10 >> 63 )
    {
      LOBYTE(v5) = v11 > 0x7FFFFFFFFFFFFFFFLL;
      if ( (_DWORD)v12 != v5 )
        return 0;
    }
    a2 = v11;
  }
  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 <= a2 )
  {
    v13 = *(int *)(a1 + 16);
    if ( a2 <= v13 )
    {
      *(_QWORD *)a1 += a2;
      *(_DWORD *)(a1 + 16) = v13 - a2;
      return 1;
    }
  }
  return 0;
}

