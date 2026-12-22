// RVA 0xfc1ee6  size 308 B  kind function
// class -
// symbol sub_1E5DDBC1EE6  category unclassified
// body is Hex-Rays output, unmodified: 00fc1ee6.c
// RVA 0xFC1EE6  EA 0x1E5DDBC1EE6  size 308
// name sub_1E5DDBC1EE6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDBC1EE6(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r11
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned __int64 v11; // kr00_8
  __int64 v12; // rbx
  __int64 v13; // [rsp+8h] [rbp-28h] BYREF
  __int64 v14; // [rsp+10h] [rbp-20h] BYREF
  __int64 v15; // [rsp+18h] [rbp-18h] BYREF
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-8h]
  unsigned __int64 retaddr; // [rsp+30h] [rbp+0h]

  v11 = __getcallerseflags();
  v17 = v11;
  v16 = 149;
  v15 = 16678688;
  v14 = 1993520096;
  v13 = v10;
  _InterlockedExchange64(&v13, (__int64)&v13);
  v15 = v5;
  v14 = v6;
  v12 = v16;
  v13 = v7;
  _InterlockedExchange64(&v13, (__int64)&v13);
  v17 = retaddr;
  v13 = v12;
  v14 = v8;
  _InterlockedExchange64(&v14, (__int64)&v16);
  v14 = v15;
  v13 = v9;
  _InterlockedExchange64(&v13, (__int64)&v15);
  sub_1E5DD976248(a1, a2, a3, a4, a5);
}

