// RVA 0x4cf808  size 154 B  kind function
// class -
// symbol sub_1E5DD0CF808  category unclassified
// body is Hex-Rays output, unmodified: 004cf808.c
// RVA 0x4CF808  EA 0x1E5DD0CF808  size 154
// name sub_1E5DD0CF808
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CF808(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  int v3; // ebx
  _QWORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  char v6; // [rsp+30h] [rbp-30h]
  __int128 v7; // [rsp+38h] [rbp-28h]
  char v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]
  char v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+54h] [rbp-Ch]
  char v12; // [rsp+58h] [rbp-8h]

  v5[0] = 0;
  v6 = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  if ( !dword_1E5DD3E5C90 )
  {
    v8 = 1;
    v7 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v1 = sub_1E5DD0CF310(a1, (__int64)v5);
  if ( v8 == 2 )
    *(_DWORD *)(v5[0] + 936LL) &= ~2u;
  if ( v10 )
  {
    v2 = v9;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v5) + 32) = v2;
  }
  if ( v12 )
  {
    v3 = v11;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v5) + 36) = v3;
  }
  return v1;
}

