// RVA 0x11b210  size 66 B  kind function
// class -
// symbol sub_1E5DCD1B210  category unclassified
// body is Hex-Rays output, unmodified: 0011b210.c
// RVA 0x11B210  EA 0x1E5DCD1B210  size 66
// name sub_1E5DCD1B210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD1B210(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a2 + 8);
  v4 = v3 & 2;
  v5 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
  v8 = v5 | v4;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 16) + 48LL));
  sub_1E5DCD18330(a1, (__int64)v7);
  return a1;
}

