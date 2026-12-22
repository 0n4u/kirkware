// RVA 0x3ae220  size 128 B  kind function
// class -
// symbol sub_1E5DCFAE220  category unclassified
// body is Hex-Rays output, unmodified: 003ae220.c
// RVA 0x3AE220  EA 0x1E5DCFAE220  size 128
// name sub_1E5DCFAE220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAE220(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rbx
  __int64 v4; // rax
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // ecx

  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = v2 >> 1;
  v6 = 0;
  if ( !v2 )
    return 0;
  while ( 1 )
  {
    v7 = *(_DWORD *)(v3 + 8 * v4);
    if ( a2 == v7 )
      break;
    v8 = v4;
    if ( a2 >= v7 )
      v8 = v2;
    v2 = v8;
    if ( a2 >= v7 )
      v6 = v4 + 1;
    v4 = a2 - v7 + (unsigned int)v4;
    if ( (unsigned int)v4 >= v8 || (unsigned int)v4 < v6 )
      v4 = (v8 + v6) >> 1;
    if ( v6 >= v8 )
      return 0;
  }
  return (unsigned __int16)(*(_WORD *)(v3 + 8 * v4 + 4) + 1);
}

