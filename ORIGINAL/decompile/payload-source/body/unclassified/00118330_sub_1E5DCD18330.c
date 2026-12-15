// RVA 0x118330  size 106 B  kind function
// class -
// symbol sub_1E5DCD18330  category unclassified
// body is Hex-Rays output, unmodified: 00118330.c
// RVA 0x118330  EA 0x1E5DCD18330  size 106
// name sub_1E5DCD18330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD18330(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0;
  a1[5] = off_1E5DD267948;
  a1[3] = off_1E5DD2673C8;
  a1[1] = v3;
  a1[4] = a1;
  a1[6] = off_1E5DD266B90;
  if ( (*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    v4 = *(_QWORD *)((*(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFFCuLL) + 16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 48), 0xFFFFFFFF) == 1 )
      sub_1E5DCCD7560(v4);
  }
  return a1;
}

