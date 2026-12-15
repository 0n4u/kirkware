// RVA 0x4e0050  size 71 B  kind function
// class -
// symbol sub_1E5DD0E0050  category unknown
// body is Hex-Rays output, unmodified: 004e0050.c
// RVA 0x4E0050  EA 0x1E5DD0E0050  size 71
// name sub_1E5DD0E0050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E0050(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) != 2 )
    return 0;
  if ( (unsigned int)sub_1E5DD0EBCF0(a1 + 256, 16, *(_QWORD *)a2, *(_QWORD *)(a2 + 8)) )
    invalid_parameter_noinfo_noreturn();
  return 1;
}

