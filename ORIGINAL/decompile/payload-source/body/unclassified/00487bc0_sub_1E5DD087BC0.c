// RVA 0x487bc0  size 40 B  kind function
// class -
// symbol sub_1E5DD087BC0  category unclassified
// body is Hex-Rays output, unmodified: 00487bc0.c
// RVA 0x487BC0  EA 0x1E5DD087BC0  size 40
// name sub_1E5DD087BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087BC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( *a3 != *(_QWORD *)(a1 + 8) )
    return 11;
  if ( *a3 == -1 )
    return 0;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(a1 + 64))(*(_QWORD *)a1, a2, 0, a3);
}

