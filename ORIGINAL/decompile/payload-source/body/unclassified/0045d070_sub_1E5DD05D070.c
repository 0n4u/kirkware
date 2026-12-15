// RVA 0x45d070  size 89 B  kind function
// class -
// symbol sub_1E5DD05D070  category unclassified
// body is Hex-Rays output, unmodified: 0045d070.c
// RVA 0x45D070  EA 0x1E5DD05D070  size 89
// name sub_1E5DD05D070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D070(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  char v4; // dl
  char v5; // cl
  unsigned __int8 i; // [rsp+8h] [rbp+8h]

  v3 = 0;
  for ( i = 0; v3 < a3; i |= v5 ^ v4 )
  {
    v4 = *(_BYTE *)(a2 + v3);
    v5 = *(_BYTE *)(a1 + v3++);
  }
  return (((i - 1) >> 8) & 1u) - 1;
}

