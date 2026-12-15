// RVA 0x4e60d8  size 128 B  kind function
// class -
// symbol sub_1E5DD0E60D8  category unknown
// body is Hex-Rays output, unmodified: 004e60d8.c
// RVA 0x4E60D8  EA 0x1E5DD0E60D8  size 128
// name sub_1E5DD0E60D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E60D8(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // ebx

  v6 = a1;
  if ( (unsigned int)sub_1E5DD0EBCF0(a2, 64, a1, 32) )
    invalid_parameter_noinfo_noreturn();
  return sub_1E5DD0E6514(a4, 0, v6, -1, a3, 64, 0, 0);
}

