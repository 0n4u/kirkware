// RVA 0x10f970  size 101 B  kind function
// class -
// symbol sub_1E5DCD0F970  category unclassified
// body is Hex-Rays output, unmodified: 0010f970.c
// RVA 0x10F970  EA 0x1E5DCD0F970  size 101
// name sub_1E5DCD0F970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD0F970(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h]
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = (__int64 *)a1;
  sub_1E5DCD11480(a1, a2, &v7);
  v7 = (__int64 *)a1;
  sub_1E5DCD114C0(v4, v3, &v7);
  *(_QWORD *)&v6 = 0;
  DWORD2(v6) = 0;
  v7 = (__int64 *)(a1 + 1024);
  *(_OWORD *)(a1 + 1000) = v6;
  sub_1E5DCCFE4A0(&v7);
  return sub_1E5DCCE16A0((_QWORD *)(a1 + 952));
}

