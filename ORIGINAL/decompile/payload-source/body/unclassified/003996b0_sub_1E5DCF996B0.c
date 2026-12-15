// RVA 0x3996b0  size 147 B  kind function
// class -
// symbol sub_1E5DCF996B0  category unclassified
// body is Hex-Rays output, unmodified: 003996b0.c
// RVA 0x3996B0  EA 0x1E5DCF996B0  size 147
// name sub_1E5DCF996B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF996B0(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // rax
  unsigned int v6; // r10d
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  _DWORD *v9; // rdx
  unsigned int v10; // ecx
  _DWORD *v11; // rax

  *(_QWORD *)a4 = 0;
  v5 = *(_QWORD *)(a1 + 680);
  if ( v5 )
  {
    v6 = a3 | (a2 << 16);
    v7 = *(_QWORD *)(v5 + 48);
    v8 = 16LL * *(unsigned int *)(v5 + 56) + v7 - 16;
    if ( v7 <= v8 )
    {
      while ( 1 )
      {
        v9 = (_DWORD *)(v7 + 16 * (((__int64)(v8 - v7) >> 4) / 2));
        v10 = v9[1] | (*v9 << 16);
        if ( v10 == v6 )
          break;
        if ( v10 >= v6 )
          v8 = (unsigned __int64)(v9 - 4);
        v11 = v9 + 4;
        if ( v10 >= v6 )
          v11 = (_DWORD *)v7;
        v7 = (unsigned __int64)v11;
        if ( (unsigned __int64)v11 > v8 )
          return 0;
      }
      *(_DWORD *)a4 = v9[2];
      *(_DWORD *)(a4 + 4) = v9[3];
    }
  }
  return 0;
}

