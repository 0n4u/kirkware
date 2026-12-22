// RVA 0x1c4470  size 103 B  kind function
// class -
// symbol sub_1E5DCDC4470  category unknown
// body is Hex-Rays output, unmodified: 001c4470.c
// RVA 0x1C4470  EA 0x1E5DCDC4470  size 103
// name sub_1E5DCDC4470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC4470(int a1, int a2, int a3, __int64 a4)
{
  _DWORD *v8; // rax
  __int64 result; // rax

  v8 = sub_1E5DCC153E0();
  result = sub_1E5DD0C54DC(*v8 | 1u, a1, a2, a3, 0, a4);
  if ( (int)result < 0 )
    return 0xFFFFFFFFLL;
  return result;
}

