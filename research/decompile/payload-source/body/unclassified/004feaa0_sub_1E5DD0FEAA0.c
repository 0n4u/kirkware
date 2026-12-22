// RVA 0x4feaa0  size 22 B  kind function
// class -
// symbol sub_1E5DD0FEAA0  category unclassified
// body is Hex-Rays output, unmodified: 004feaa0.c
// RVA 0x4FEAA0  EA 0x1E5DD0FEAA0  size 22
// name sub_1E5DD0FEAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEAA0(__int64 a1, unsigned int a2)
{
  if ( a1 && *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 24LL))(a2);
  else
    return 0;
}

