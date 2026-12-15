// RVA 0x3673a0  size 207 B  kind function
// class -
// symbol sub_1E5DCF673A0  category unclassified
// body is Hex-Rays output, unmodified: 003673a0.c
// RVA 0x3673A0  EA 0x1E5DCF673A0  size 207
// name sub_1E5DCF673A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF673A0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r14
  const void **v6; // r15
  const void **v7; // rsi
  size_t v8; // rbp
  const void *v9; // r12
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // r8

  if ( (*a1 & 0x4000000000000000LL) == 0 )
    return 0xFFFFFFFFLL;
  v2 = a1[1];
  v3 = 0;
  v4 = (*a1 >> 63) & 0xFFFFFFFFFFFFFFF8uLL;
  v5 = *(_QWORD *)(v4 + v2 - 8);
  if ( !v5 )
    return 0xFFFFFFFFLL;
  v6 = *(const void ***)(v4 + v2 - 16);
  v7 = v6;
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(const void **)a2;
  while ( 1 )
  {
    v10 = *v7;
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] );
    v12 = v11;
    if ( v11 >= v8 )
      v12 = v8;
    if ( !memcmp(v10, v9, v12) && v11 == v8 )
      break;
    ++v3;
    v7 += 2;
    if ( v3 >= v5 )
      return 0xFFFFFFFFLL;
  }
  return LODWORD(v6[2 * v3 + 1]);
}

