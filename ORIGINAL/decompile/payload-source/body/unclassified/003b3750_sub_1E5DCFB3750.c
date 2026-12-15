// RVA 0x3b3750  size 105 B  kind function
// class -
// symbol sub_1E5DCFB3750  category unclassified
// body is Hex-Rays output, unmodified: 003b3750.c
// RVA 0x3B3750  EA 0x1E5DCFB3750  size 105
// name sub_1E5DCFB3750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB3750(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 32) = a4;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)off_1E5DD19CFA0;
  *(_OWORD *)(a1 + 56) = *(_OWORD *)off_1E5DD19CFB0;
  *(_OWORD *)(a1 + 72) = *(_OWORD *)off_1E5DD19CFC0;
  *(_OWORD *)(a1 + 88) = *(_OWORD *)&off_1E5DD19CFD0;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)off_1E5DD19CFE0;
  *(_OWORD *)(a1 + 120) = *(_OWORD *)off_1E5DD19CFF0;
  *(_QWORD *)(a1 + 136) = sub_1E5DCFB31A0;
}

