// RVA 0x4e9e70  size 47 B  kind function
// class -
// symbol sub_1E5DD0E9E70  category crt-stl
// body is Hex-Rays output, unmodified: 004e9e70.c
// RVA 0x4E9E70  EA 0x1E5DD0E9E70  size 47
// name sub_1E5DD0E9E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E9E70(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rdx

  v1 = (__int64 (__fastcall *)(__int64))__ROR8__(_security_cookie ^ qword_1E5DD3E6318, _security_cookie & 0x3F);
  if ( v1 )
    return v1(a1);
  else
    return 0;
}

