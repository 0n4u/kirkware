// RVA 0x118ac0  size 97 B  kind function
// class -
// symbol sub_1E5DCD18AC0  category unclassified
// body is Hex-Rays output, unmodified: 00118ac0.c
// RVA 0x118AC0  EA 0x1E5DCD18AC0  size 97
// name sub_1E5DCD18AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD18AC0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(a1 + 12) = *(_WORD *)(a2 + 12);
  sub_1E5DCCDFB60((_QWORD *)(a1 + 16), (__int64 *)(a2 + 16));
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 112) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  return a1;
}

