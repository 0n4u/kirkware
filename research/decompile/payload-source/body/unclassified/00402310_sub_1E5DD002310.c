// RVA 0x402310  size 53 B  kind function
// class -
// symbol sub_1E5DD002310  category unclassified
// body is Hex-Rays output, unmodified: 00402310.c
// RVA 0x402310  EA 0x1E5DD002310  size 53
// name sub_1E5DD002310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002310(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h]

  if ( !a1 )
    return -1;
  v2 = (*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 112LL))(a1, a2, 3) == 0;
  result = v4;
  if ( !v2 )
    return -1;
  return result;
}

