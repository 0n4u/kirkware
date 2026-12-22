// RVA 0xdbc982  size 345 B  kind function
// class -
// symbol sub_1E5DD9BC982  category unclassified
// body is Hex-Rays output, unmodified: 00dbc982.c
// RVA 0xDBC982  EA 0x1E5DD9BC982  size 345
// name sub_1E5DD9BC982
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9BC982(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // kr00_8
  __int64 v7; // [rsp+8h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+10h] [rbp-30h]
  _QWORD v9[4]; // [rsp+18h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-8h]

  v6 = __getcallerseflags();
  v10 = v6;
  v9[3] = 149;
  v9[2] = 14694669;
  v8 = v6;
  v9[1] = v6;
  v7 = v5;
  _InterlockedExchange64(&v7, (__int64)&v7);
  v10 = v4;
  v8 = a3;
  v9[0] = 268459474;
  v7 = a3;
  sub_1E5DD99B581(a1, a2, _InterlockedExchange64(&v7, (__int64)v9), a4);
}

