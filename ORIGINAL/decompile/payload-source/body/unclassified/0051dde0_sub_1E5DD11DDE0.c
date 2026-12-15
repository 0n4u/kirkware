// RVA 0x51dde0  size 99 B  kind function
// class -
// symbol sub_1E5DD11DDE0  category unclassified
// body is Hex-Rays output, unmodified: 0051dde0.c
// RVA 0x51DDE0  EA 0x1E5DD11DDE0  size 99
// name sub_1E5DD11DDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11DDE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v6; // rdi

  v6 = *(_QWORD **)(a1 + 8);
  if ( a3 == ((__int64 (__fastcall *)(_QWORD))v6[3])(*v6) )
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64))v6[1])(*v6, a5, a2, a4, a6);
  else
    return 4294950784LL;
}

