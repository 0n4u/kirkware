// RVA 0x4e1a74  size 445 B  kind function
// class -
// symbol sub_1E5DD0E1A74  category crt-stl
// body is Hex-Rays output, unmodified: 004e1a74.c
// RVA 0x4E1A74  EA 0x1E5DD0E1A74  size 445
// name sub_1E5DD0E1A74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E1A74(__int64 a1, char *a2, unsigned __int64 a3, _BYTE *a4, __int64 a5)
{
  _BYTE *v5; // rbx
  char *v6; // rdi
  unsigned __int64 v8; // rbp
  _DWORD *v9; // r14
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  unsigned __int64 v14; // r10
  char v15; // cl
  _DWORD v16[2]; // [rsp+18h] [rbp-60h]
  __int64 v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+28h] [rbp-50h]

  v5 = &unk_1E5DD3E5CA8;
  v6 = byte_1E5DD243C45;
  if ( a4 )
    v5 = a4;
  v8 = 1;
  if ( a2 )
  {
    v8 = a3;
    v6 = a2;
  }
  v9 = (_DWORD *)(a1 & -(__int64)(a2 != nullptr));
  if ( !v8 )
    return -2;
  if ( *((_WORD *)v5 + 3) )
  {
    LOBYTE(a3) = v5[4];
    v13 = *(_DWORD *)v5;
    LOBYTE(a4) = v5[6];
    if ( (unsigned __int8)(a3 - 2) > 2u || !(_BYTE)a4 || (unsigned __int8)a4 >= (unsigned __int8)a3 )
      return sub_1E5DD0EE878(v5, a5, a3, a4, v17, v18);
    goto LABEL_17;
  }
  LOBYTE(v11) = sub_1E5DD0E1A3C(v6);
  a3 = v11;
  v12 = (unsigned __int8)*v6++;
  if ( (unsigned int)a3 > 1 )
  {
    if ( (unsigned int)(a3 - 2) > 2 )
      return sub_1E5DD0EE878(v5, a5, a3, a4, v17, v18);
    LOBYTE(a4) = a3;
    v13 = v12 & ((1 << (7 - a3)) - 1);
LABEL_17:
    v14 = (unsigned __int8)a4;
    if ( (unsigned __int8)a4 >= v8 )
      v14 = v8;
    while ( v6 - a2 < v14 )
    {
      v15 = *v6++;
      if ( (v15 & 0xC0) != 0x80 )
        return sub_1E5DD0EE878(v5, a5, a3, a4, v17, v18);
      v13 = (v13 << 6) | v15 & 0x3F;
    }
    if ( v14 < (unsigned __int8)a4 )
    {
      *((_WORD *)v5 + 2) = (unsigned __int8)a3;
      *((_WORD *)v5 + 3) = (unsigned __int8)((_BYTE)a4 - v14);
      *(_DWORD *)v5 = v13;
      return -2;
    }
    if ( v13 - 55296 > 0x7FF && v13 < 0x110000 )
    {
      v17 = 0x80000000080LL;
      v18 = 0x10000;
      if ( v13 >= v16[(unsigned __int8)a3] )
      {
        if ( v9 )
          *v9 = v13;
        return sub_1E5DD0EE870((unsigned __int8)a4 & (unsigned __int64)-(__int64)(v13 != 0), v5);
      }
    }
    return sub_1E5DD0EE878(v5, a5, a3, a4, v17, v18);
  }
  if ( v9 )
    *v9 = v12;
  return a3;
}

