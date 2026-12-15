// RVA 0x4a810  size 55 B  kind function
// class -
// symbol sub_1E5DCC4A810  category unknown
// body is Hex-Rays output, unmodified: 0004a810.c
// RVA 0x4A810  EA 0x1E5DCC4A810  size 55
// name sub_1E5DCC4A810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4A810(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  LOBYTE(v4) = 2;
  v4 = sub_1E5DCC4CB50(a1, &v4);
  std::vector_unsigned___int64_::push_back(a1 + 8, &v4);
  return 1;
}

