// RVA 0x4feb80  size 20 B  kind function
// class -
// symbol sub_1E5DD0FEB80  category unclassified
// body is Hex-Rays output, unmodified: 004feb80.c
// RVA 0x4FEB80  EA 0x1E5DD0FEB80  size 20
// name sub_1E5DD0FEB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEB80(__int64 a1)
{
  if ( a1 && *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  else
    return 0;
}

