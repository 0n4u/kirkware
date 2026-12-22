// RVA 0xed7b6b  size 395 B  kind function
// class -
// symbol sub_1E5DDAD7B6B  category unclassified
// body is Hex-Rays output, unmodified: 00ed7b6b.c
// RVA 0xED7B6B  EA 0x1E5DDAD7B6B  size 395
// name sub_1E5DDAD7B6B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAD7B6B(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r11
  __int64 v9; // r14
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rcx
  __int64 v12[2]; // [rsp+8h] [rbp-48h] BYREF
  _QWORD v13[5]; // [rsp+18h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h]
  __int64 retaddr; // [rsp+50h] [rbp+0h] BYREF

  v10 = __getcallerseflags();
  v13[4] = v10;
  v13[3] = 149;
  v13[2] = 15530211;
  v13[1] = v6;
  v13[0] = v7;
  v12[1] = v10;
  v12[0] = v8;
  _InterlockedExchange64(v12, (__int64)v13);
  v15 = retaddr;
  v14 = v9;
  _InterlockedExchange64(&v14, (__int64)&retaddr);
  v14 = a1;
  v11 = _InterlockedExchange64(&v14, (__int64)&retaddr);
  v14 = v15;
  _InterlockedExchange64(&v14, (__int64)&retaddr);
  sub_1E5DD98B581(v11, a2, a3, a4);
}

