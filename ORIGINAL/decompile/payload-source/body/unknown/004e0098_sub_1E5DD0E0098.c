// RVA 0x4e0098  size 137 B  kind function
// class -
// symbol sub_1E5DD0E0098  category unknown
// body is Hex-Rays output, unmodified: 004e0098.c
// RVA 0x4E0098  EA 0x1E5DD0E0098  size 137
// name sub_1E5DD0E0098
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E0098(__int64 a1, _QWORD *a2)
{
  if ( *((_DWORD *)a2 + 4) || (unsigned __int64)(a2[1] - 2LL) > 1 || !(unsigned __int8)sub_1E5DD0E02A8(*a2) )
    return 0;
  if ( (unsigned int)sub_1E5DD0EBCF0(a1, 64, *a2, a2[1]) || (unsigned int)sub_1E5DD0EBCF0(a1 + 288, 85, *a2, a2[1]) )
    invalid_parameter_noinfo_noreturn();
  return 1;
}

