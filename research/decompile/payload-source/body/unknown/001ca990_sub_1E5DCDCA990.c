// RVA 0x1ca990  size 98 B  kind function
// class -
// symbol sub_1E5DCDCA990  category unknown
// body is Hex-Rays output, unmodified: 001ca990.c
// RVA 0x1CA990  EA 0x1E5DCDCA990  size 98
// name sub_1E5DCDCA990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCA990(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int16 v7; // r8
  __int64 result; // rax

  v5 = *(__int16 *)(a1 + 8);
  v6 = a1 + 12 + 8 * v5;
  if ( *(_DWORD *)v6 != a2 )
  {
    v7 = ((int)v5 + 1) % 6;
    *(_WORD *)(a1 + 8) = v7;
    v6 = a1 + 12 + 8LL * v7;
    result = 0;
    *(_DWORD *)v6 = a2;
    *(_DWORD *)(v6 + 4) = 0;
  }
  if ( a4 == -1 )
  {
    ++*(_WORD *)(v6 + 6);
    ++*(_DWORD *)(a1 + 4);
  }
  else
  {
    ++*(_WORD *)(v6 + 4);
    ++*(_DWORD *)a1;
  }
  return result;
}

