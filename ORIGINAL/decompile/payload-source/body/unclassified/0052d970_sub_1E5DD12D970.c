// RVA 0x52d970  size 196 B  kind function
// class -
// symbol sub_1E5DD12D970  category unclassified
// body is Hex-Rays output, unmodified: 0052d970.c
// RVA 0x52D970  EA 0x1E5DD12D970  size 196
// name sub_1E5DD12D970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12D970(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // edi
  size_t v11; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF

  v11 = 0;
  v12 = 0;
  v9 = sub_1E5DD12B960((__int64 *)(a1 + 72), (char *)(a1 + 16), 0x10u, (char *)&v12, &v11);
  if ( v9 )
  {
    *(_DWORD *)(a1 + 168) |= 0x10u;
    sub_1E5DD1016B0(&v12, 0x10u);
    return v9;
  }
  else
  {
    sub_1E5DD0F9B40(a5, a4, (__int128 *)((char *)&v12 + a2), a3);
    sub_1E5DD1016B0(&v12, 0x10u);
    return 0;
  }
}

