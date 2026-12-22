// RVA 0x1163C0  EA 0x1E5DCD163C0  size 77
// name sub_1E5DCD163C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD163C0(__int64 a1, _QWORD *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCCF3F00(v5);
  v5[0] = *a2;
  v5[1] = a2[1];
  *a2 = 0;
  a2[1] = 0;
  return sub_1E5DCCF3E30((__int64 *)(a1 + 8), (__int64)v5);
}

