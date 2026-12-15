// RVA 0xe2980  size 139 B  kind function
// class -
// symbol sub_1E5DCCE2980  category unclassified
// body is Hex-Rays output, unmodified: 000e2980.c
// RVA 0xE2980  EA 0x1E5DCCE2980  size 139
// name sub_1E5DCCE2980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2980(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+38h] [rbp-30h]
  _OWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v2 = v1 + 224;
  if ( !*(_BYTE *)(v1 + 192) )
    v2 = v1;
  v4 = 0;
  v5 = 0;
  v6 = 15;
  LOBYTE(v4) = 0;
  v7[0] = *(_OWORD *)(v1 + 152);
  v7[1] = *(_OWORD *)(v1 + 168);
  *(_BYTE *)(v1 + 152) = 0;
  *(_QWORD *)(v1 + 168) = 0;
  *(_QWORD *)(v1 + 176) = 15;
  sub_1E5DCCDDC10(v2, (__int64)v7, (__int64)&v4);
  ++*(_QWORD *)(v1 + 280);
  return 0;
}

