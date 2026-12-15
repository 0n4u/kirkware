// RVA 0x3bfee0  size 112 B  kind function
// class -
// symbol sub_1E5DCFBFEE0  category unclassified
// body is Hex-Rays output, unmodified: 003bfee0.c
// RVA 0x3BFEE0  EA 0x1E5DCFBFEE0  size 112
// name sub_1E5DCFBFEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBFEE0(__int64 *a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax

  result = *((unsigned int *)a1 + 2);
  if ( !(_DWORD)result )
  {
    v5 = *((unsigned int *)a1 + 10);
    v6 = *a1;
    if ( (_DWORD)v5 )
      *(_DWORD *)(a1[6] + 24 * v5 - 8) = a2;
    result = sub_1E5DCFC05E0(a1 + 7, v6);
    if ( !(_DWORD)result )
    {
      v7 = *((unsigned int *)a1 + 22);
      if ( (_DWORD)v7 )
        *(_DWORD *)(a1[12] + 24 * v7 - 8) = a2;
      return sub_1E5DCFC05E0(a1 + 13, v6);
    }
  }
  return result;
}

