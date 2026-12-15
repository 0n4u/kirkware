// RVA 0x491470  size 100 B  kind function
// class -
// symbol sub_1E5DD091470  category unclassified
// body is Hex-Rays output, unmodified: 00491470.c
// RVA 0x491470  EA 0x1E5DD091470  size 100
// name sub_1E5DD091470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091470(_DWORD *a1, unsigned __int64 *a2)
{
  __int64 result; // rax
  int v5; // ebx

  if ( *a2 >= 0x4000000000000000LL )
    return 11;
  result = sub_1E5DD091570(a1, a2);
  if ( !(_DWORD)result )
  {
    v5 = sub_1E5DD091390((unsigned int)*a1);
    *a1 += sub_1E5DD091390(*a2) + v5;
    return 0;
  }
  return result;
}

