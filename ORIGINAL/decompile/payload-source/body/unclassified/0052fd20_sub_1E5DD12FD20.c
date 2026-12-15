// RVA 0x52fd20  size 165 B  kind function
// class -
// symbol sub_1E5DD12FD20  category unclassified
// body is Hex-Rays output, unmodified: 0052fd20.c
// RVA 0x52FD20  EA 0x1E5DD12FD20  size 165
// name sub_1E5DD12FD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FD20(__int64 a1)
{
  __int64 v1; // rax
  _BYTE v3[32]; // [rsp+40h] [rbp-38h] BYREF

  sub_1E5DCC2B4F0((int)v3, 25, (int)"%s%08x%08x%s", byte_1E5DD243C45, HIDWORD(a1), a1, ".psa_its");
  v1 = sub_1E5DD0CFAE8(v3, "rb");
  if ( !v1 )
    return 4294967156LL;
  sub_1E5DD0CBCA8(v1);
  return (unsigned int)sub_1E5DD0D84B0(v3) != 0 ? 0xFFFFFF6E : 0;
}

