// RVA 0x319050  size 148 B  kind function
// class -
// symbol sub_1E5DCF19050  category unclassified
// body is Hex-Rays output, unmodified: 00319050.c
// RVA 0x319050  EA 0x1E5DCF19050  size 148
// name sub_1E5DCF19050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF19050(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = (_QWORD *)sub_1E5DD09BEE4(88);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  sub_1E5DCC11280(a1 + 24, (__int64)(*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 24)) >> 3, *(_QWORD *)(a1 + 8));
  sub_1E5DCF1A000(a1, **(_QWORD **)(a2 + 8));
  return a1;
}

