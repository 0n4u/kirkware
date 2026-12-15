// RVA 0x103d10  size 39 B  kind function
// class -
// symbol sub_1E5DCD03D10  category unclassified
// body is Hex-Rays output, unmodified: 00103d10.c
// RVA 0x103D10  EA 0x1E5DCD03D10  size 39
// name sub_1E5DCD03D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DCD03D10()
{
  _BYTE v0[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_1E5DCCD9BF0((__int64)v0, (__int64)"done() cannot be called twice");
  sub_1E5DD0BE040(v0, &_TI3_AVexception_t_restinio__);
  JUMPOUT(0x1E5DCD03D36LL);
}

