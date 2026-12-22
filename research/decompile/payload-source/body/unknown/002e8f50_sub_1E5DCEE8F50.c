// RVA 0x2e8f50  size 83 B  kind function
// class -
// symbol sub_1E5DCEE8F50  category unknown
// body is Hex-Rays output, unmodified: 002e8f50.c
// RVA 0x2E8F50  EA 0x1E5DCEE8F50  size 83
// name sub_1E5DCEE8F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE8F50(__int64 a1, __int64 a2)
{
  sub_1E5DCC1EB30(a1, a2);
  sub_1E5DCC1EB30(a1 + 32, a2 + 32);
  sub_1E5DCC1EB30(a1 + 64, a2 + 64);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  return a1;
}

