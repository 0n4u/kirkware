// RVA 0x3caa10  size 152 B  kind function
// class -
// symbol sub_1E5DCFCAA10  category unclassified
// body is Hex-Rays output, unmodified: 003caa10.c
// RVA 0x3CAA10  EA 0x1E5DCFCAA10  size 152
// name sub_1E5DCFCAA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCAA10(__int64 a1, int a2, unsigned int a3, void *a4, unsigned int *a5)
{
  _DWORD *v7; // rax
  _DWORD *v8; // r8
  unsigned int v9; // r9d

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
    a3 += v7[2];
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
  return sub_1E5DCF7A3B0(*(_QWORD *)(a1 + 160), a3, a4, v9);
}

