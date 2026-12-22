// RVA 0x3875b0  size 873 B  kind function
// class -
// symbol sub_1E5DCF875B0  category unclassified
// body is Hex-Rays output, unmodified: 003875b0.c
// RVA 0x3875B0  EA 0x1E5DCF875B0  size 873
// name sub_1E5DCF875B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF875B0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // r14
  unsigned int v10; // edi
  __int64 v11; // r12
  unsigned int v12; // eax
  __int64 *v13; // rbp
  int v14; // eax
  char *v16; // rcx
  char *v17; // rsi
  int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // [rsp+68h] [rbp+10h] BYREF

  v9 = sub_1E5DCF75C00(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 8LL), (__int64)"sfnt");
  if ( !v9 )
    return 11;
  v10 = sub_1E5DCF7AAD0(a1, 0);
  if ( v10 )
    return v10;
  v11 = a5;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(v9 + 8))(a1, a2, a3, a4, a5);
  v13 = *(__int64 **)(a2 + 160);
  v10 = v12;
  if ( v12 )
    return v10;
  v14 = *(_DWORD *)(a2 + 240);
  if ( v14 != 0x10000 && v14 != 0x20000 && v14 != 1953658213 && v14 != -1519689116 && v14 != -1519619212 )
    return 2;
  *(_DWORD *)(a2 + 8) |= 0x800u;
  if ( (a3 & 0x80000000) != 0 )
    return 0;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64))(v9 + 16))(v13, a2, a3, a4, v11);
  if ( !v10 )
  {
    v16 = *(char **)(a2 + 24);
    if ( v16 )
    {
      if ( (unsigned int)(*v16 - 65) >= 0x1A
        || (unsigned int)(v16[1] - 65) >= 0x1A
        || (unsigned int)(v16[2] - 65) >= 0x1A
        || (unsigned int)(v16[3] - 65) >= 0x1A
        || (unsigned int)(v16[4] - 65) >= 0x1A
        || (unsigned int)(v16[5] - 65) >= 0x1A
        || v16[6] != 43
        || (v17 = v16 + 7, !v16[7]) )
      {
        v17 = *(char **)(a2 + 24);
      }
      v18 = 0;
      while ( !sub_1E5DD0BDE40(v17, &aCpop[20 * v18]) )
      {
        if ( ++v18 >= 20 )
          goto LABEL_27;
      }
    }
    else
    {
LABEL_27:
      if ( !(unsigned __int8)sub_1E5DCF941F0(a2) )
        goto LABEL_29;
    }
    *(_DWORD *)(a2 + 8) |= 0x2000u;
LABEL_29:
    v10 = sub_1E5DCF94D10(a2, v13);
    if ( !v10 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 0x20001) != 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) )
        {
          v19 = sub_1E5DCF94EF0(a2, v13);
          v10 = v19;
          if ( *(_DWORD *)(a2 + 1024) )
          {
            if ( (_BYTE)v19 == 0x8E )
              return v10;
          }
          if ( v19 )
            return v10;
        }
        v20 = sub_1E5DCF946E0(a2, v13);
        v10 = v20;
        if ( v20 )
        {
          if ( (_BYTE)v20 != 0x8E )
            return v10;
        }
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a2 + 672))(
               a2,
               1718642541,
               v13,
               &v25) )
        {
          *(_QWORD *)(a2 + 952) = 0;
          *(_DWORD *)(a2 + 944) = 0;
        }
        else
        {
          v21 = v25;
          *(_DWORD *)(a2 + 944) = v25;
          v22 = sub_1E5DCF79FB0(v13, v21, (_QWORD *)(a2 + 952));
          v10 = v22;
          if ( v22 && (_BYTE)v22 != 0x8E )
            return v10;
        }
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a2 + 672))(
               a2,
               1886545264,
               v13,
               &v25) )
        {
          *(_QWORD *)(a2 + 968) = 0;
          v10 = 0;
          *(_DWORD *)(a2 + 960) = 0;
        }
        else
        {
          v23 = v25;
          *(_DWORD *)(a2 + 960) = v25;
          v24 = sub_1E5DCF79FB0(v13, v23, (_QWORD *)(a2 + 968));
          v10 = v24;
          if ( v24 && (_BYTE)v24 != 0x8E )
            return v10;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL)
          && *(_DWORD *)(a2 + 40)
          && *(_QWORD *)(a2 + 1096)
          && (unsigned __int8)sub_1E5DCF94010(a2) )
        {
          *(_DWORD *)(a2 + 8) &= ~1u;
        }
      }
      if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 || (v10 = sub_1E5DCFDD1D0(a2, HIWORD(a3))) == 0 )
      {
        *(_QWORD *)(a2 + 680) = sub_1E5DCF8C860;
        *(_QWORD *)(a2 + 696) = sub_1E5DCF8D9C0;
        *(_QWORD *)(a2 + 704) = sub_1E5DCF8DA60;
        *(_QWORD *)(a2 + 712) = sub_1E5DCF8CD30;
        *(_QWORD *)(a2 + 688) = sub_1E5DCF8C990;
      }
    }
  }
  return v10;
}

