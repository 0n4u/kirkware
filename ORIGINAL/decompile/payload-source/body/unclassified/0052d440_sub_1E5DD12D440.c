// RVA 0x52d440  size 791 B  kind function
// class -
// symbol sub_1E5DD12D440  category unclassified
// body is Hex-Rays output, unmodified: 0052d440.c
// RVA 0x52D440  EA 0x1E5DD12D440  size 791
// name sub_1E5DD12D440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12D440(
        __int64 a1,
        int a2,
        __int64 a3,
        const void *a4,
        size_t a5,
        _QWORD *a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9,
        void *a10,
        unsigned __int64 a11)
{
  size_t v11; // rdi
  unsigned int v15; // ecx
  size_t v16; // rbp
  unsigned __int64 v17; // r14
  unsigned int v18; // ecx
  int v19; // ecx
  _QWORD *v20; // r15
  unsigned int v21; // ecx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdi
  __int64 v24; // rsi
  unsigned __int64 v25; // rcx
  __int64 result; // rax
  int v27; // eax
  __int64 v28; // rax
  unsigned __int8 i; // dl
  __int64 v30; // rcx

  v11 = a5;
  if ( a5 - 7 > 6 )
    return (unsigned int)-13;
  *(_DWORD *)(a1 + 68) = a2;
  *(_DWORD *)(a1 + 64) = 15 - (unsigned __int8)v11;
  *(_OWORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a1 + 64) - 1;
  memmove((void *)(a1 + 17), a4, v11);
  memset((void *)(a1 + v11 + 17), 0, *(unsigned int *)(a1 + 64));
  *(_BYTE *)(a1 + 31) = 1;
  memmove((void *)(a1 + 1), a4, v11);
  *(_DWORD *)(a1 + 168) |= 1u;
  v15 = sub_1E5DD12D830(a1);
  if ( v15 )
    return v15;
  v16 = a11;
  if ( a11 == 2 )
    return (unsigned int)-13;
  if ( a11 > 0x10 )
    return (unsigned int)-13;
  if ( (a11 & 1) != 0 )
    return (unsigned int)-13;
  v17 = a7;
  if ( a7 >= 0xFF00 )
    return (unsigned int)-13;
  *(_DWORD *)(a1 + 168) |= 2u;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = v17;
  *(_QWORD *)(a1 + 48) = v16;
  *(_QWORD *)(a1 + 56) = 0;
  v18 = sub_1E5DD12D830(a1);
  if ( v18 )
    return v18;
  v19 = *(_DWORD *)(a1 + 168);
  v20 = a6;
  if ( (v19 & 0x10) != 0 )
    return (unsigned int)-13;
  if ( v17 )
  {
    if ( (v19 & 8) != 0 )
      return (unsigned int)-13;
    v22 = *(_QWORD *)(a1 + 40);
    if ( (v19 & 4) == 0 )
    {
      if ( v17 <= v22 )
      {
        *(_BYTE *)a1 ^= *(_BYTE *)(a1 + 41);
        *(_BYTE *)(a1 + 1) ^= v22;
        *(_DWORD *)(a1 + 168) = v19 | 4;
        goto LABEL_16;
      }
      return (unsigned int)-13;
    }
    if ( v17 + *(_QWORD *)(a1 + 56) > v22 )
      return (unsigned int)-13;
    do
    {
LABEL_16:
      v23 = v17;
      v24 = ((unsigned __int8)*(_QWORD *)(a1 + 56) + 2) & 0xF;
      if ( 16 - v24 <= v17 )
        v23 = 16 - v24;
      sub_1E5DD0F9B40(v24 + a1, v24 + a1, v20, v23);
      v25 = v23 + *(_QWORD *)(a1 + 56);
      v17 -= v23;
      v20 = (_QWORD *)((char *)v20 + v23);
      *(_QWORD *)(a1 + 56) = v25;
      if ( v23 + v24 == 16 || v25 == *(_QWORD *)(a1 + 40) )
      {
        v21 = sub_1E5DD12B960((__int64 *)(a1 + 72), (char *)a1, 0x10u, (char *)a1, &a5);
        if ( v21 )
        {
          *(_DWORD *)(a1 + 168) |= 0x10u;
          return v21;
        }
      }
    }
    while ( v17 );
    if ( *(_QWORD *)(a1 + 56) == *(_QWORD *)(a1 + 40) )
    {
      *(_DWORD *)(a1 + 168) |= 8u;
      *(_QWORD *)(a1 + 56) = 0;
    }
  }
  result = sub_1E5DD12DC80(a1, a8, a3, a9, a3, (__int64)&a5);
  if ( (_DWORD)result )
    return result;
  v27 = *(_DWORD *)(a1 + 168);
  if ( (v27 & 0x10) != 0 )
    return (unsigned int)-110;
  if ( *(_QWORD *)(a1 + 40) && (v27 & 8) == 0 )
    return (unsigned int)-13;
  v28 = *(_QWORD *)(a1 + 32);
  if ( v28 )
  {
    if ( *(_QWORD *)(a1 + 56) != v28 )
      return (unsigned int)-13;
  }
  for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 64); *(_BYTE *)(v30 + 31) = 0 )
    v30 = a1 - i++;
  v21 = sub_1E5DD12D970(a1, 0, 16, a1, a1);
  if ( v21 )
    return v21;
  if ( a10 )
    memmove(a10, (const void *)a1, v16);
  *(_DWORD *)(a1 + 168) = 0;
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  return 0;
}

