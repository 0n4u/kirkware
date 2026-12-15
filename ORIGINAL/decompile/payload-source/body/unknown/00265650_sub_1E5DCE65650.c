// RVA 0x265650  size 158 B  kind function
// class -
// symbol sub_1E5DCE65650  category unknown
// body is Hex-Rays output, unmodified: 00265650.c
// RVA 0x265650  EA 0x1E5DCE65650  size 158
// name sub_1E5DCE65650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE65650(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax

  sub_1E5DCC793D0((unsigned __int64 *)a1, (__int64 *)a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  v4 = (_QWORD *)sub_1E5DD09BEE4(136);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  sub_1E5DCC11280(a1 + 48, (__int64)(*(_QWORD *)(a2 + 56) - *(_QWORD *)(a2 + 48)) >> 3, *(_QWORD *)(a1 + 32));
  sub_1E5DCE68C40(a1 + 24, **(_QWORD **)(a2 + 32));
  return a1;
}

