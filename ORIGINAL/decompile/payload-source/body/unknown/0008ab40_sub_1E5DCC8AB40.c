// RVA 0x8ab40  size 262 B  kind function
// class -
// symbol sub_1E5DCC8AB40  category unknown
// body is Hex-Rays output, unmodified: 0008ab40.c
// RVA 0x8AB40  EA 0x1E5DCC8AB40  size 262
// name sub_1E5DCC8AB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 *__fastcall sub_1E5DCC8AB40(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        char *a3,
        char *a4,
        __int64 a5,
        __int16 a6)
{
  unsigned __int8 *v9; // rbp
  unsigned __int8 *v10; // r12
  bool v11; // zf
  unsigned __int8 v12; // si
  __int64 v13; // rdx
  char v14; // di
  unsigned __int8 *v16; // rdx
  bool v17; // zf
  char v18; // cl
  char v19; // al
  char v20; // cl
  char v21; // al

  v9 = a1;
  if ( (a6 & 0x100) != 0 )
  {
    v10 = a1;
    if ( a1 == a2 )
    {
LABEL_6:
      v11 = a3 == a4;
    }
    else
    {
      while ( 1 )
      {
        v11 = a3 == a4;
        if ( a3 == a4 )
          break;
        v12 = *a3++;
        v13 = *v10++;
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a5 + 8) + 32LL))(*(_QWORD *)(a5 + 8), v13);
        if ( v14 != (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a5 + 8) + 32LL))(
                      *(_QWORD *)(a5 + 8),
                      v12) )
          return v9;
        if ( v10 == a2 )
          goto LABEL_6;
      }
    }
    if ( v11 )
      return v10;
    return v9;
  }
  v16 = a1;
  if ( (a6 & 0x800) == 0 )
  {
    if ( a1 != a2 )
    {
      while ( 1 )
      {
        v17 = a3 == a4;
        if ( a3 == a4 )
          goto LABEL_21;
        v20 = *a3++;
        v21 = *v16++;
        if ( v21 != v20 )
          return v9;
        if ( v16 == a2 )
          goto LABEL_20;
      }
    }
    goto LABEL_20;
  }
  if ( a1 == a2 )
  {
LABEL_20:
    v17 = a3 == a4;
    goto LABEL_21;
  }
  while ( 1 )
  {
    v17 = a3 == a4;
    if ( a3 == a4 )
      break;
    v18 = *a3++;
    v19 = *v16++;
    if ( v19 != v18 )
      return v9;
    if ( v16 == a2 )
      goto LABEL_20;
  }
LABEL_21:
  if ( v17 )
    return v16;
  return v9;
}

