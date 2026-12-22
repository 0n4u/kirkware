// RVA 0x169bb0  size 110 B  kind function
// class -
// symbol sub_1E5DCD69BB0  category unclassified
// body is Hex-Rays output, unmodified: 00169bb0.c
// RVA 0x169BB0  EA 0x1E5DCD69BB0  size 110
// name sub_1E5DCD69BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD69BB0(__int64 a1)
{
  unsigned int i; // ecx
  __int64 result; // rax

  for ( i = 0; i < 0x1F; ++i )
  {
    if ( *(_DWORD *)(a1 + 250712) <= (unsigned int)(1 << i) )
      break;
  }
  *(_DWORD *)(a1 + 250700) = 0;
  *(_DWORD *)(a1 + 211920) = 2 * i;
  *(_DWORD *)(a1 + 250708) = 0;
  result = sub_1E5DCD69410(a1);
  if ( !(_DWORD)result )
  {
    sub_1E5DCD69660(a1);
    sub_1E5DCD69B20((_DWORD *)a1);
    *(_QWORD *)(a1 + 250688) = 0;
    return 0;
  }
  return result;
}

