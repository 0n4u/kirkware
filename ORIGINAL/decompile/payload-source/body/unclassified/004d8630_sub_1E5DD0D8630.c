// RVA 0x4d8630  size 89 B  kind function
// class -
// symbol sub_1E5DD0D8630  category unclassified
// body is Hex-Rays output, unmodified: 004d8630.c
// RVA 0x4D8630  EA 0x1E5DD0D8630  size 89
// name sub_1E5DD0D8630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D8630(__int64 a1)
{
  __int64 v2; // rbx

  sub_1E5DD0DBA18(0);
  v2 = __ROR8__(qword_1E5DD3E58C8 ^ _security_cookie, _security_cookie & 0x3F);
  qword_1E5DD3E58C8 = _security_cookie ^ __ROR8__(a1, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
  sub_1E5DD0DBA6C(0);
  return v2;
}

