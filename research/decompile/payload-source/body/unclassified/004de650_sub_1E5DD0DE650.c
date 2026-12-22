// RVA 0x4de650  size 245 B  kind function
// class -
// symbol sub_1E5DD0DE650  category unclassified
// body is Hex-Rays output, unmodified: 004de650.c
// RVA 0x4DE650  EA 0x1E5DD0DE650  size 245
// name sub_1E5DD0DE650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DE650(LPVOID *a1)
{
  int v1; // [rsp+20h] [rbp-20h] BYREF
  int v2; // [rsp+24h] [rbp-1Ch] BYREF
  LPVOID *v3; // [rsp+28h] [rbp-18h] BYREF
  LPVOID **v4; // [rsp+30h] [rbp-10h] BYREF
  LPVOID **v5; // [rsp+38h] [rbp-8h] BYREF
  char v6; // [rsp+58h] [rbp+18h] BYREF
  int v7; // [rsp+60h] [rbp+20h] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF

  v3 = a1;
  v4 = &v3;
  v7 = 5;
  v8 = 5;
  v5 = &v3;
  v1 = 4;
  v2 = 4;
  if ( *a1 != &unk_1E5DD1F6840 )
  {
    sub_1E5DD0E06E0(*a1);
    a1 = v3;
  }
  sub_1E5DD0E06E0(a1[14]);
  sub_1E5DD0E06E0(v3[11]);
  sub_1E5DD0E06E0(v3[12]);
  sub_1E5DD0E06E0(v3[13]);
  sub_1E5DD0E06E0(v3[9]);
  sub_1E5DD0E06E0(v3[10]);
  sub_1E5DD0E06E0(v3[15]);
  sub_1E5DD0E06E0(v3[16]);
  sub_1E5DD0E06E0(v3[120]);
  sub_1E5DD0DE500((__int64)&v6, &v8, (__int64)&v4, &v7);
  sub_1E5DD0DE478((__int64)&v6, &v2, &v5, &v1);
}

