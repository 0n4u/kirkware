// RVA 0x103bb0  size 54 B  kind function
// class -
// symbol sub_1E5DCD03BB0  category unclassified
// body is Hex-Rays output, unmodified: 00103bb0.c
// RVA 0x103BB0  EA 0x1E5DCD03BB0  size 54
// name sub_1E5DCD03BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD03BB0(__int64 a1)
{
  _BYTE v1[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_QWORD *)(a1 + 184) )
  {
    sub_1E5DCCD9BF0((__int64)v1, (__int64)"connection already moved");
    sub_1E5DD0BE040(v1, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCD03BE5LL);
  }
}

