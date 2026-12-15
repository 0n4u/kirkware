// RVA 0x4fe5f0  size 699 B  kind function
// class -
// symbol sub_1E5DD0FE5F0  category unclassified
// body is Hex-Rays output, unmodified: 004fe5f0.c
// RVA 0x4FE5F0  EA 0x1E5DD0FE5F0  size 699
// name sub_1E5DD0FE5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE5F0(__int64 a1, unsigned __int16 a2, const void *a3, size_t a4)
{
  int v6; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  void *v12; // rax
  void *v13; // rax
  void *v14; // rax
  _BYTE *v15; // rax
  _BYTE *v16; // r14
  unsigned int v17; // ebx
  _BYTE *v18; // rbx
  _BYTE *v19; // rbx
  size_t v20; // r8
  char v21; // r12
  size_t v22; // rbp
  _BYTE *v23; // rbx
  void *v24; // rbx

  v6 = a2;
  v8 = a2 - 257;
  if ( !v8 )
  {
    if ( a4 > 0x80 )
      return 4294967161LL;
    v15 = (_BYTE *)sub_1E5DD0C5850(1);
    v16 = v15;
    if ( v15 )
    {
      v18 = v15 + 1;
      if ( *(_DWORD *)(a1 + 4) == 2 )
      {
        *v15 = *(_BYTE *)(a1 + 65);
        *v18 = *(_BYTE *)(a1 + 64);
        v19 = v15 + 2;
        v20 = *(_QWORD *)(a1 + 64);
        if ( v20 )
        {
          memmove(v19, *(const void **)(a1 + 56), v20);
          sub_1E5DD1016B0(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64));
          v19 += *(_QWORD *)(a1 + 64);
        }
        v21 = a4;
        v22 = a4 >> 8;
      }
      else
      {
        v22 = a4 >> 8;
        *v15 = BYTE1(a4);
        v21 = a4;
        *v18 = a4;
        v23 = v15 + 2;
        memset(v15 + 2, 0, a4);
        v19 = &v23[a4];
      }
      *v19 = v22;
      v19[1] = v21;
      v24 = v19 + 2;
      memmove(v24, a3, a4);
      v17 = sub_1E5DD0FE8B0(a1, v16, a4 + (_BYTE *)v24 - v16);
      sub_1E5DD1016D0(v16);
    }
    else
    {
      return (unsigned int)-141;
    }
    return v17;
  }
  if ( v8 == 2 )
  {
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      if ( a4 )
      {
        v14 = (void *)sub_1E5DD0C5850(1);
        *(_QWORD *)(a1 + 56) = v14;
        if ( !v14 )
          return 4294967155LL;
        memmove(v14, a3, a4);
        *(_QWORD *)(a1 + 64) = a4;
        *(_DWORD *)(a1 + 4) = 2;
        return 0;
      }
      else
      {
        *(_QWORD *)(a1 + 64) = 0;
        *(_DWORD *)(a1 + 4) = 2;
        return 0;
      }
    }
    return 4294967159LL;
  }
  v9 = v6 - 257;
  if ( !v9 )
    return sub_1E5DD0FE8B0(a1, a3, a4);
  v10 = v9 - 256;
  if ( v10 )
  {
    if ( v10 != 3 )
      return 4294967161LL;
    if ( *(_DWORD *)(a1 + 4) )
      return 4294967159LL;
    if ( a4 )
    {
      v12 = (void *)sub_1E5DD0C5850(1);
      *(_QWORD *)(a1 + 24) = v12;
      if ( !v12 )
        return 4294967155LL;
      memmove(v12, a3, a4);
      *(_QWORD *)(a1 + 32) = a4;
    }
    *(_DWORD *)(a1 + 4) = 1;
    return 0;
  }
  if ( *(_DWORD *)(a1 + 4) != 3 )
    return 4294967159LL;
  if ( a4 )
  {
    v13 = (void *)sub_1E5DD0C5850(1);
    *(_QWORD *)(a1 + 40) = v13;
    if ( !v13 )
      return 4294967155LL;
    memmove(v13, a3, a4);
    *(_QWORD *)(a1 + 48) = a4;
  }
  *(_DWORD *)(a1 + 4) = 4;
  return 0;
}

