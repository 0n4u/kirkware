// RVA 0x39c290  size 160 B  kind function
// class -
// symbol sub_1E5DCF9C290  category unclassified
// body is Hex-Rays output, unmodified: 0039c290.c
// RVA 0x39C290  EA 0x1E5DCF9C290  size 160
// name sub_1E5DCF9C290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9C290(unsigned __int8 *a1, int a2)
{
  _DWORD *v2; // r8
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rbx

  v2 = *((_DWORD **)a1 + 2);
  if ( a2 <= *v2 )
    return (unsigned int)(**((_DWORD **)a1 + 1) << 16);
  v6 = *a1;
  v7 = 1;
  if ( (unsigned __int8)v6 <= 1u )
    return (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 1) + 4 * v6 - 4) << 16);
  v8 = 1;
  while ( a2 > v2[v8] )
  {
    ++v7;
    if ( ++v8 >= v6 )
      return (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 1) + 4 * v6 - 4) << 16);
  }
  v9 = 4LL * v7 - 4;
  return (*(_DWORD *)(*((_QWORD *)a1 + 1) + v9)
        + (unsigned int)sub_1E5DCF77650(
                          a2 - *(_DWORD *)((char *)v2 + v9),
                          *(_DWORD *)(4LL * v7 + *((_QWORD *)a1 + 1)) - *(_DWORD *)(v9 + *((_QWORD *)a1 + 1)),
                          v2[v7] - *(_DWORD *)((char *)v2 + v9))) << 16;
}

