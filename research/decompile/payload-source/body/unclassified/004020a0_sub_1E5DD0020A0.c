// RVA 0x4020a0  size 13 B  kind function
// class -
// symbol sub_1E5DD0020A0  category unclassified
// body is Hex-Rays output, unmodified: 004020a0.c
// RVA 0x4020A0  EA 0x1E5DD0020A0  size 13
// name sub_1E5DD0020A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0020A0(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  return result;
}

