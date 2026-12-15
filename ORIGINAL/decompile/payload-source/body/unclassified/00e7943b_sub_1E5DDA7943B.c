// RVA 0xe7943b  size 359 B  kind function
// class -
// symbol sub_1E5DDA7943B  category unclassified
// body is Hex-Rays output, unmodified: 00e7943b.c
// RVA 0xE7943B  EA 0x1E5DDA7943B  size 359
// name sub_1E5DDA7943B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA7943B(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // kr00_8
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  _QWORD v13[3]; // [rsp+8h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+18h]

  v8 = __getcallerseflags();
  v14 = v8;
  v13[2] = 183;
  v13[1] = 15131840;
  v13[0] = a1;
  v9 = a1 ^ (unsigned __int64)v13;
  v13[0] ^= v9;
  v10 = v13[0] ^ v9;
  v17 = v6;
  v16 = v18;
  v15 = v7;
  v11 = _InterlockedExchange64(&v15, (__int64)&v17);
  v15 = v16;
  v14 = v10;
  v12 = _InterlockedExchange64((volatile __int64 *)&v14, (__int64)&v16);
  v15 = v11;
  _InterlockedExchange64(&v15, (__int64)&v17);
  sub_1E5DD97D581(v12, a2, a3, a4);
}

