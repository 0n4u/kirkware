// RVA 0x4022e0  size 44 B  kind function
// class -
// symbol sub_1E5DD0022E0  category unclassified
// body is Hex-Rays output, unmodified: 004022e0.c
// RVA 0x4022E0  EA 0x1E5DD0022E0  size 44
// name sub_1E5DD0022E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0022E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 112LL))(
             a1,
             a2,
             8,
             a3,
             a4);
  else
    return 48;
}

