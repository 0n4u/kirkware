// RVA 0x3e7520  size 47 B  kind function
// class -
// symbol sub_1E5DCFE7520  category unclassified
// body is Hex-Rays output, unmodified: 003e7520.c
// RVA 0x3E7520  EA 0x1E5DCFE7520  size 47
// name sub_1E5DCFE7520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7520(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, _BYTE *a6)
{
  *a5 = 0;
  *a6 = 0;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 16LL))(a1, a2);
  else
    return 26;
}

