// RVA 0x52fc30  size 236 B  kind function
// class -
// symbol sub_1E5DD12FC30  category unclassified
// body is Hex-Rays output, unmodified: 0052fc30.c
// RVA 0x52FC30  EA 0x1E5DD12FC30  size 236
// name sub_1E5DD12FC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FC30(__int64 a1, _DWORD *a2, __int64 *a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+48h] [rbp-40h]
  int v9; // [rsp+4Ch] [rbp-3Ch]
  _BYTE v10[32]; // [rsp+50h] [rbp-38h] BYREF

  *a3 = 0;
  sub_1E5DCC2B4F0((int)v10, 25, (int)"%s%08x%08x%s", byte_1E5DD243C45, HIDWORD(a1), a1, ".psa_its");
  v5 = sub_1E5DD0CFAE8(v10, "rb");
  *a3 = v5;
  if ( !v5 )
    return 4294967156LL;
  sub_1E5DD164A9C(v5, 0);
  if ( sub_1E5DD0CCB6C((int)&v7, 1, 16, *a3) != 16 || v7 != 0x53544900415350LL )
    return 4294967144LL;
  *a2 = v8;
  a2[1] = v9;
  return 0;
}

