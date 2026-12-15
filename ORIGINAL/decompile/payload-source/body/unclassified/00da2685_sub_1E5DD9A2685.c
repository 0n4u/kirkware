// RVA 0xda2685  size 318 B  kind function
// class -
// symbol sub_1E5DD9A2685  category unclassified
// body is Hex-Rays output, unmodified: 00da2685.c
// RVA 0xDA2685  EA 0x1E5DD9A2685  size 318
// name sub_1E5DD9A2685
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9A2685(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // kr00_8
  __int64 v8[6]; // [rsp+10h] [rbp-30h] BYREF

  v7 = __getcallerseflags();
  v8[5] = v7;
  v8[4] = 59;
  v8[2] = v5;
  v8[1] = v6;
  v8[3] = v7;
  v8[0] = v7;
  _InterlockedExchange64(v8, (__int64)v8);
  sub_1E5DD976248(a1, a2, a3, a4, a5);
}

