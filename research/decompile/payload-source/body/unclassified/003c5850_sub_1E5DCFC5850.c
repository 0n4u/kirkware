// RVA 0x3c5850  size 167 B  kind function
// class -
// symbol sub_1E5DCFC5850  category unclassified
// body is Hex-Rays output, unmodified: 003c5850.c
// RVA 0x3C5850  EA 0x1E5DCFC5850  size 167
// name sub_1E5DCFC5850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5850(__int64 a1, int a2, unsigned int a3, void *a4, unsigned int *a5)
{
  unsigned int v6; // ebx
  _DWORD *v7; // rax
  _DWORD *v8; // r10
  unsigned int v9; // r9d

  v6 = a3;
  if ( a2 )
  {
    v7 = *(_DWORD **)(a1 + 248);
    v8 = &v7[4 * *(unsigned __int16 *)(a1 + 244)];
    if ( v7 >= v8 )
      return 142;
    while ( 1 )
    {
      if ( *v7 == a2 )
      {
        v9 = v7[3];
        if ( v9 )
          break;
      }
      v7 += 4;
      if ( v7 >= v8 )
        return 142;
    }
    v6 = v7[2] + a3;
  }
  else
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 160) + 8LL);
  }
  if ( a5 )
  {
    if ( !*a5 )
    {
      *a5 = v9;
      return 0;
    }
    v9 = *a5;
  }
  return sub_1E5DCF7A3B0(*(_QWORD *)(a1 + 160), v6, a4, v9);
}

