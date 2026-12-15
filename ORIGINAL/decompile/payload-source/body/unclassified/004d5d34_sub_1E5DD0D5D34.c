// RVA 0x4d5d34  size 113 B  kind function
// class -
// symbol sub_1E5DD0D5D34  category unclassified
// body is Hex-Rays output, unmodified: 004d5d34.c
// RVA 0x4D5D34  EA 0x1E5DD0D5D34  size 113
// name sub_1E5DD0D5D34
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D5D34(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  struct _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (*(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL) / 10000000;
  if ( v2 > 0x793582AFFLL )
    v2 = -1;
  result = v2;
  if ( a1 )
    *a1 = v2;
  return result;
}

