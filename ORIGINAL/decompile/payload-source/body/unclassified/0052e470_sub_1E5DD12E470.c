// RVA 0x52e470  size 711 B  kind function
// class -
// symbol sub_1E5DD12E470  category unclassified
// body is Hex-Rays output, unmodified: 0052e470.c
// RVA 0x52E470  EA 0x1E5DD12E470  size 711
// name sub_1E5DD12E470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12E470(__int64 *a1, void *a2)
{
  char *v4; // rsi
  unsigned int v5; // edi
  size_t v6; // rbx
  unsigned __int32 v7; // r9d
  char v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // r8d
  char v13; // r9
  unsigned __int32 v14; // eax
  unsigned __int64 v15; // r8
  unsigned __int64 i; // rax
  char *v17; // rdx
  char v18; // cl
  unsigned __int8 *v19; // r8
  _BYTE *v20; // rdx
  unsigned int v21; // ebx
  size_t v23; // [rsp+38h] [rbp-29h] BYREF
  size_t v24; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int8 v25[16]; // [rsp+48h] [rbp-19h] BYREF
  char v26[16]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v27[16]; // [rsp+68h] [rbp+7h] BYREF
  _DWORD v28[4]; // [rsp+78h] [rbp+17h] BYREF

  if ( !a1 )
    return 4294942464LL;
  if ( !*a1 )
    return 4294942464LL;
  v4 = (char *)a1[11];
  if ( !v4 || !a2 )
    return 4294942464LL;
  v5 = *(_DWORD *)(*a1 + 8) & 0x1F;
  sub_1E5DD1016B0(v25, 0x10u);
  sub_1E5DD1016B0(v28, 0x10u);
  sub_1E5DD1016B0(v26, 0x10u);
  v6 = *a1;
  if ( *a1 )
    v6 = *(_DWORD *)(v6 + 8) & 0x1F;
  if ( !(unsigned int)sub_1E5DD12B960(a1, v26, v6, v26, &v23) )
  {
    v7 = 0;
    if ( v6 == 16 )
    {
      v8 = -121;
      goto LABEL_12;
    }
    if ( v6 == 8 )
    {
      v8 = 27;
LABEL_12:
      v9 = v6 - 4;
      v10 = v6 - 4;
      do
      {
        v11 = _byteswap_ulong(*(_DWORD *)&v26[v10]);
        *(_DWORD *)&v25[v10] = _byteswap_ulong(v7 | (2 * v11));
        v7 = v11 >> 31;
        v10 -= 4;
      }
      while ( v10 >= 0 );
      v12 = 0;
      v25[v6 - 1] ^= v8
                   & (unsigned __int8)-((__int64)(((unsigned __int64)(unsigned __int8)v26[0] >> 7) ^ qword_1E5DD3E8AB8) > 0
                                     || (((unsigned __int64)(unsigned __int8)v26[0] >> 7) ^ qword_1E5DD3E8AB8) >> 1 != 0);
      if ( v6 == 16 )
        v13 = -121;
      else
        v13 = 27;
      for ( ; v9 >= 0; v9 -= 4 )
      {
        v14 = _byteswap_ulong(*(_DWORD *)&v25[v9]);
        *(_DWORD *)((char *)v28 + v9) = _byteswap_ulong(v12 | (2 * v14));
        v12 = v14 >> 31;
      }
      v27[v6 + 15] ^= v13
                    & (unsigned __int8)-((__int64)(((unsigned __int64)v25[0] >> 7) ^ qword_1E5DD3E8AB8) > 0
                                      || (((unsigned __int64)v25[0] >> 7) ^ qword_1E5DD3E8AB8) >> 1 != 0);
    }
  }
  sub_1E5DD1016B0(v26, 0x10u);
  v15 = *((_QWORD *)v4 + 4);
  if ( v15 >= v5 )
  {
    v19 = v25;
    v20 = v4 + 16;
  }
  else
  {
    for ( i = 0; i < v5; *v17 = v18 )
    {
      v17 = &v27[i];
      if ( i >= v15 )
      {
        v18 = 0;
        if ( i == v15 )
          v18 = 0x80;
      }
      else
      {
        v18 = v17[v4 + 16 - v27];
      }
      ++i;
    }
    v19 = (unsigned __int8 *)v28;
    v20 = v27;
  }
  sub_1E5DD0F9B40((__int64)v27, (__int64)v20, v19, v5);
  sub_1E5DD0F9B40((__int64)v4, (__int64)v27, v4, v5);
  v21 = sub_1E5DD12B960(a1, v4, v5, v4, &v24);
  if ( !v21 )
    memmove(a2, v4, v5);
  sub_1E5DD1016B0(v25, 0x10u);
  sub_1E5DD1016B0(v28, 0x10u);
  *((_QWORD *)v4 + 4) = 0;
  sub_1E5DD1016B0(v4 + 16, 0x10u);
  sub_1E5DD1016B0(v4, 0x10u);
  return v21;
}

