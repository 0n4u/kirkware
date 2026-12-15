// RVA 0x502fb0  size 1029 B  kind function
// class -
// symbol sub_1E5DD102FB0  category unclassified
// body is Hex-Rays output, unmodified: 00502fb0.c
// RVA 0x502FB0  EA 0x1E5DD102FB0  size 1029
// name sub_1E5DD102FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD102FB0(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  unsigned __int64 v9; // r12
  __int64 result; // rax
  unsigned __int64 v11; // rdi
  unsigned int v12; // r15d
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r13
  __int64 v16; // r10
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdi
  signed __int128 *v22; // rdi
  __int64 v23; // r13
  unsigned __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // [rsp+20h] [rbp-49h]
  unsigned __int64 v27; // [rsp+28h] [rbp-41h]
  _BYTE v28[16]; // [rsp+30h] [rbp-39h] BYREF
  signed __int128 v29; // [rsp+40h] [rbp-29h] BYREF
  signed __int128 v30; // [rsp+50h] [rbp-19h] BYREF

  v26 = a5;
  v9 = a3 >> 4;
  *(_QWORD *)&v30 = a4;
  v27 = a3 & 0xF;
  if ( a2 > 1 )
    return 4294967263LL;
  if ( a3 - 16 > 0xFFFFF0 )
    return 4294967262LL;
  v11 = a1 + 288;
  v12 = 0;
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((v11 >> 2) & 3) != 0 )
    v13 = 4 - ((v11 >> 2) & 3);
  else
    v13 = 0;
  v14 = *(_QWORD *)(v11 + 8);
  v15 = v13;
  if ( v13 != v14 )
  {
    memmove((void *)(v11 + 16 + 4LL * v13), (const void *)(v11 + 4 * (v14 + 4)), 16 * (*(_DWORD *)v11 + 1));
    *(_QWORD *)(v11 + 8) = v15;
  }
  if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
    result = sub_1E5DD1287E0(v11, 1, v30, &v29);
  else
    result = sub_1E5DD1046E0(v11, v30, &v29);
  if ( !(_DWORD)result )
  {
    v16 = a5;
    if ( v9 )
    {
      v17 = *((_QWORD *)&v29 + 1);
      v18 = v29;
      do
      {
        --v9;
        if ( !v27 || a2 || v9 )
        {
          sub_1E5DD0F9B40((__int64)v28, v16, &v29, 0x10u);
          if ( a2 > 1 )
            return 4294967263LL;
        }
        else
        {
          v30 = v29;
          *(_QWORD *)&v29 = (2 * v18) ^ (135 >> (8 - ((v17 >> 60) & 8)));
          *((_QWORD *)&v29 + 1) = (v18 >> 63) | (2 * v17);
          sub_1E5DD0F9B40((__int64)v28, v16, &v29, 0x10u);
        }
        if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
          v19 = 4 - ((a1 >> 2) & 3);
        else
          v19 = 0;
        v20 = *(_QWORD *)(a1 + 8);
        v21 = v19;
        if ( v19 != v20 )
        {
          memmove((void *)(a1 + 16 + 4LL * v19), (const void *)(a1 + 4 * (v20 + 4)), 16 * (*(_DWORD *)a1 + 1));
          *(_QWORD *)(a1 + 8) = v21;
        }
        if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
          result = sub_1E5DD1287E0(a1, a2, v28, v28);
        else
          result = a2 ? sub_1E5DD1046E0(a1, v28, v28) : sub_1E5DD104090(a1, v28, v28);
        if ( (_DWORD)result )
          return result;
        sub_1E5DD0F9B40((__int64)a6, (__int64)v28, &v29, 0x10u);
        v16 = v26 + 16;
        v26 += 16;
        a6 += 16;
        v17 = v29 >> 63;
        v18 = (2 * v29) ^ (135 >> (8 - ((*((_QWORD *)&v29 + 1) >> 60) & 8)));
        v29 = (v29 * 2) ^ (135 >> (8 - ((*((_QWORD *)&v29 + 1) >> 60) & 8)));
      }
      while ( v9 );
    }
    if ( !v27 )
      return 0;
    v22 = &v30;
    if ( a2 )
      v22 = &v29;
    v23 = (__int64)(a6 - 16);
    v24 = v27;
    do
    {
      *a6 = *(a6 - 16);
      ++a6;
      --v24;
    }
    while ( v24 );
    sub_1E5DD0F9B40((__int64)v28, v16, v22, v27);
    sub_1E5DD0F9B40((__int64)&v28[v27], v27 + v23, (signed __int128 *)((char *)v22 + v27), 16 - v27);
    if ( a2 > 1 )
      return 4294967263LL;
    if ( (unsigned int)sub_1E5DD128B60(0x2000000) && ((a1 >> 2) & 3) != 0 )
      v12 = 4 - ((a1 >> 2) & 3);
    v25 = *(_QWORD *)(a1 + 8);
    if ( v12 != v25 )
    {
      memmove((void *)(a1 + 16 + 4LL * v12), (const void *)(a1 + 4 * (v25 + 4)), 16 * (*(_DWORD *)a1 + 1));
      *(_QWORD *)(a1 + 8) = v12;
    }
    if ( (unsigned int)sub_1E5DD128B60(0x2000000) )
    {
      result = sub_1E5DD1287E0(a1, a2, v28, v28);
    }
    else if ( a2 )
    {
      result = sub_1E5DD1046E0(a1, v28, v28);
    }
    else
    {
      result = sub_1E5DD104090(a1, v28, v28);
    }
    if ( !(_DWORD)result )
    {
      sub_1E5DD0F9B40(v23, (__int64)v28, v22, 0x10u);
      return 0;
    }
  }
  return result;
}

