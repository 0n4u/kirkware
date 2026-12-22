// RVA 0x4e1820  size 376 B  kind function
// class -
// symbol sub_1E5DD0E1820  category crt-stl
// body is Hex-Rays output, unmodified: 004e1820.c
// RVA 0x4E1820  EA 0x1E5DD0E1820  size 376
// name sub_1E5DD0E1820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E1820(_WORD *a1, unsigned __int8 *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  unsigned int v9; // r10d
  __int64 result; // rax
  int v11; // r9d

  if ( !a2 || !a3 )
  {
    qword_1E5DD3E5CA0 = 0;
    return 0;
  }
  if ( !*a2 )
  {
    if ( a1 )
      *a1 = 0;
    return 0;
  }
  if ( !*(_BYTE *)(a4 + 40) )
    sub_1E5DD0C5130(a4);
  v8 = *(_QWORD *)(a4 + 24);
  v9 = *(_DWORD *)(v8 + 12);
  if ( v9 != 65001 )
  {
    if ( !*(_QWORD *)(v8 + 312) )
    {
      if ( a1 )
        *a1 = *a2;
      return 1;
    }
    if ( *(__int16 *)(*(_QWORD *)v8 + 2LL * *a2) >= 0 )
    {
      if ( (unsigned int)sub_1E5DD0E6484(v9, 9, a2) )
        return 1;
    }
    else
    {
      v11 = *(_DWORD *)(v8 + 8);
      if ( v11 > 1 && (int)a3 >= v11 && (unsigned int)sub_1E5DD0E6484(v9, 9, a2)
        || a3 >= *(int *)(*(_QWORD *)(a4 + 24) + 8LL) && a2[1] )
      {
        return *(unsigned int *)(*(_QWORD *)(a4 + 24) + 8LL);
      }
    }
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 42;
    return 0xFFFFFFFFLL;
  }
  result = sub_1E5DD0E1CD8((_DWORD)a1, (_DWORD)a2, a3, (unsigned int)&qword_1E5DD3E5CA0, a4);
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}

