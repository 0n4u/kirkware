// RVA 0x64030  size 57 B  kind function
// class -
// symbol sub_1E5DCC64030  category unknown
// body is Hex-Rays output, unmodified: 00064030.c
// RVA 0x64030  EA 0x1E5DCC64030  size 57
// name sub_1E5DCC64030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCC64030(int a1)
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v2[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v3[56]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_OWORD *)sub_1E5DCC63F30((__int64)v2, a1);
  sub_1E5DCC63F50((__int64)v3, (unsigned int *)&v1);
  sub_1E5DD0BE040(v3, &_TI4_AVsystem_error_std__);
  JUMPOUT(0x1E5DCC64068LL);
}

