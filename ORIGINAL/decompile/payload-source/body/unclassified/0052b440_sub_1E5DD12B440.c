// RVA 0x52b440  size 452 B  kind function
// class -
// symbol sub_1E5DD12B440  category unclassified
// body is Hex-Rays output, unmodified: 0052b440.c
// RVA 0x52B440  EA 0x1E5DD12B440  size 452
// name sub_1E5DD12B440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B440(unsigned int *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // r9d
  __int64 result; // rax
  unsigned int v11; // r11d
  void (__fastcall *v12)(__int64, _QWORD, _QWORD); // r9
  __int64 v13; // rax
  __int64 *v14; // rsi
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax

  if ( !*(_QWORD *)a1 )
    return 4294942464LL;
  v6 = 0;
  *a3 = 0;
  v7 = *(_QWORD *)a1;
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v9 = v8 & 0xF000;
  if ( v9 == 0x2000 )
  {
    if ( !*((_QWORD *)a1 + 3) )
      return 4294942464LL;
  }
  else if ( ((v9 - 12288) & 0xFFFF8FFF) == 0 && v9 != 0x8000 )
  {
    return 0;
  }
  if ( (unsigned __int8)(BYTE2(v8) - 76) <= 1u )
    return 0;
  if ( v9 == 4096 )
    goto LABEL_10;
  if ( v9 != 0x2000 )
    return 4294942592LL;
  v11 = a1[3];
  if ( v11 == 1 )
  {
    v12 = *((void (__fastcall **)(__int64, _QWORD, _QWORD))a1 + 2);
    if ( !v12 )
    {
LABEL_10:
      if ( !*((_QWORD *)a1 + 6) )
        return 0;
      return 4294942080LL;
    }
    if ( v7 )
    {
      v13 = *((_QWORD *)a1 + 9);
      if ( !v13 )
        LODWORD(v13) = 4 * ((unsigned __int8)v8 >> 5);
    }
    else
    {
      LODWORD(v13) = 0;
    }
    v14 = (__int64 *)(a1 + 8);
    v12((__int64)(a1 + 8), (int)v13, *((_QWORD *)a1 + 6));
    v11 = a1[3];
  }
  else
  {
    v15 = *((_QWORD *)a1 + 6);
    v16 = v8 & 0x1F;
    if ( !v7 )
      v16 = 0;
    if ( v16 != v15 )
    {
      if ( *((_QWORD *)a1 + 2) || v15 )
        return 4294942080LL;
      return 0;
    }
    v14 = (__int64 *)(a1 + 8);
  }
  v17 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    v18 = *(_DWORD *)(v17 + 8) & 0x1F;
  else
    v18 = 0;
  result = (*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, __int64 *, __int64))*(&off_1E5DD2F9CA0
                                                                                               + ((*(_DWORD *)(v17 + 8) >> 26)
                                                                                                & 0x1F))
            + 2))(
             *((_QWORD *)a1 + 10),
             v11,
             v18,
             (__int64 *)a1 + 7,
             v14,
             a2);
  if ( !(_DWORD)result )
  {
    v19 = *(_QWORD *)a1;
    if ( !a1[3] )
    {
      if ( v19 )
        v6 = *(_DWORD *)(v19 + 8) & 0x1F;
      return (*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))a1 + 3))(a2, v6, a3);
    }
    if ( v19 )
      v6 = *(_DWORD *)(v19 + 8) & 0x1F;
    *a3 = v6;
    return 0;
  }
  return result;
}

