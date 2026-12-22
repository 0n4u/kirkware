// RVA 0xce910  size 72 B  kind function
// class -
// symbol sub_1E5DCCCE910  category unclassified
// body is Hex-Rays output, unmodified: 000ce910.c
// RVA 0xCE910  EA 0x1E5DCCCE910  size 72
// name sub_1E5DCCCE910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCE910(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // rax

  if ( a1 != (_QWORD *)a2 )
  {
    *(_DWORD *)a1 = *(_DWORD *)a2;
    sub_1E5DCCD3BB0(a1 + 1, **(_QWORD **)(a2 + 8));
    v3 = sub_1E5DCC2B390((__int64)a1, a1[2]);
    sub_1E5DCC21F70(a1, v3);
  }
  return a1;
}

