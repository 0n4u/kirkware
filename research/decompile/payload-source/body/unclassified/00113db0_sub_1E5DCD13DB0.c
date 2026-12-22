// RVA 0x113db0  size 57 B  kind function
// class -
// symbol sub_1E5DCD13DB0  category unclassified
// body is Hex-Rays output, unmodified: 00113db0.c
// RVA 0x113DB0  EA 0x1E5DCD13DB0  size 57
// name sub_1E5DCD13DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD13DB0(__int64 a1, __int64 a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = *(_QWORD *)(a2 + 8);
  if ( (v5 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)((v5 & 0xFFFFFFFFFFFFFFFCuLL) + 16) + 48LL));
  sub_1E5DCD18330(a1, v4);
  return a1;
}

