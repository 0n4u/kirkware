// RVA 0x439510  size 145 B  kind function
// class -
// symbol sub_1E5DD039510  category unclassified
// body is Hex-Rays output, unmodified: 00439510.c
// RVA 0x439510  EA 0x1E5DD039510  size 145
// name sub_1E5DD039510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD039510(__int64 a1, signed int a2, const char *a3)
{
  const char *v5; // rax
  _BYTE v7[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( !a2 || (unsigned int)(a2 - 590611) <= 1 || a2 == 590610 )
    return 0;
  v5 = sub_1E5DD011F70(a2, v7, 256);
  sub_1E5DCFE90A0(a1, "SSPI error: %s failed: %s", a3, v5);
  return 1;
}

