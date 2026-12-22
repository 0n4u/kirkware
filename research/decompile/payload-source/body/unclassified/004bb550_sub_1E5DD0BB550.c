// RVA 0x4bb550  size 166 B  kind function
// class -
// symbol sub_1E5DD0BB550  category unclassified
// body is Hex-Rays output, unmodified: 004bb550.c
// RVA 0x4BB550  EA 0x1E5DD0BB550  size 166
// name sub_1E5DD0BB550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BB550(__int64 a1)
{
  _QWORD *v2; // rax

  sub_1E5DD0B8130((_QWORD *)a1);
  *(_QWORD *)a1 = &ix::SelectInterruptEvent::vtable;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  v2 = (_QWORD *)sub_1E5DD09BEE4(16);
  v2[1] = 0;
  *(_QWORD *)(a1 + 8) = v2;
  *v2 = a1 + 8;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 72) = 0;
  *(_OWORD *)(a1 + 88) = 0;
  *(_OWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  sub_1E5DD0A02B0(a1 + 48, 2);
  *(_QWORD *)(a1 + 128) = CreateEventA(nullptr, 1, 0, nullptr);
  return a1;
}

