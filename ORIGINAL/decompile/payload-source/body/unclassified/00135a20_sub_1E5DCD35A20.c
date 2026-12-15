// RVA 0x135a20  size 299 B  kind function
// class -
// symbol sub_1E5DCD35A20  category unclassified
// body is Hex-Rays output, unmodified: 00135a20.c
// RVA 0x135A20  EA 0x1E5DCD35A20  size 299
// name sub_1E5DCD35A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35A20(__int64 a1)
{
  int v1; // eax
  int v3; // r10d
  int v4; // r9d
  int v5; // r8d
  unsigned int v6; // ecx
  unsigned __int8 *v7; // rdx
  unsigned __int8 v8; // r10
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  char *v11; // rax
  char v12; // dl
  __int64 v13; // r8
  size_t v14; // rdi
  __int64 v15; // rdx
  unsigned __int8 v17; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v18; // [rsp+31h] [rbp+9h]
  unsigned __int8 v19; // [rsp+32h] [rbp+Ah]
  unsigned __int8 v20; // [rsp+33h] [rbp+Bh]

  v1 = *(_DWORD *)(a1 + 16);
  v3 = v1 & 7;
  if ( (v1 & 7) != 0 )
  {
    if ( v1 < v3 )
      sub_1E5DCD352C0(a1);
    *(_DWORD *)(a1 + 24) >>= v3;
    *(_DWORD *)(a1 + 16) -= v3;
    v1 = *(_DWORD *)(a1 + 16);
  }
  v4 = 0;
  v5 = v1;
  if ( v1 > 0 )
  {
    v6 = *(_DWORD *)(a1 + 24);
    v7 = &v17;
    v8 = v6;
    do
    {
      v6 >>= 8;
      v1 = v5 - 8;
      *v7++ = v8;
      ++v4;
      *(_DWORD *)(a1 + 24) = v6;
      v5 = v1;
      v8 = v6;
    }
    while ( v1 > 0 );
    *(_DWORD *)(a1 + 16) = v1;
  }
  if ( v1 < 0 )
    return 0;
  v9 = v4;
  if ( v4 < 4LL )
  {
    v10 = *(_QWORD *)(a1 + 8);
    do
    {
      v11 = *(char **)a1;
      if ( *(_QWORD *)a1 < v10 )
      {
        v12 = *v11;
        *(_QWORD *)a1 = v11 + 1;
      }
      else
      {
        v12 = 0;
      }
      *(&v17 + v9++) = v12;
    }
    while ( v9 < 4 );
  }
  v13 = v17 + (v18 << 8);
  if ( v19 + (v20 << 8) != ((v17 + (v18 << 8)) ^ 0xFFFF) )
    return 0;
  v14 = (unsigned int)v13;
  if ( (unsigned __int64)(unsigned int)v13 + *(_QWORD *)a1 > *(_QWORD *)(a1 + 8) )
    return 0;
  v15 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v15 + v13) > *(_QWORD *)(a1 + 48) && !(unsigned int)sub_1E5DCD35400(a1, v15, v13) )
    return 0;
  memmove(*(void **)(a1 + 32), *(const void **)a1, v14);
  *(_QWORD *)a1 += v14;
  *(_QWORD *)(a1 + 32) += v14;
  return 1;
}

