// RVA 0x11f640  size 151 B  kind function
// class -
// symbol sub_1E5DCD1F640  category unclassified
// body is Hex-Rays output, unmodified: 0011f640.c
// RVA 0x11F640  EA 0x1E5DCD1F640  size 151
// name sub_1E5DCD1F640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1F640(__int64 a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD v6[3]; // [rsp+20h] [rbp-118h] BYREF
  __int64 *v7[4]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v8[160]; // [rsp+58h] [rbp-E0h] BYREF
  char v9; // [rsp+F8h] [rbp-40h] BYREF
  char v10; // [rsp+108h] [rbp-30h] BYREF
  char v11; // [rsp+124h] [rbp-14h] BYREF
  char v12; // [rsp+148h] [rbp+10h] BYREF

  v6[1] = a1;
  v6[2] = a1;
  v6[0] = &v12;
  sub_1E5DCD1E5E0((__int64)v8, a1 + 8);
  sub_1E5DCD1F900(v6);
  if ( a2 )
  {
    v7[0] = (__int64 *)&v9;
    v7[1] = (__int64 *)v8;
    v7[2] = (__int64 *)&v10;
    v7[3] = (__int64 *)&v11;
    sub_1E5DCD16280(v4, v3, v7);
  }
  sub_1E5DCD152E0((__int64)v8);
  return sub_1E5DCD1F900(v6);
}

