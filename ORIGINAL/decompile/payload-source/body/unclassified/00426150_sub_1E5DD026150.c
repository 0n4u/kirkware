// RVA 0x426150  size 32 B  kind function
// class -
// symbol sub_1E5DD026150  category unclassified
// body is Hex-Rays output, unmodified: 00426150.c
// RVA 0x426150  EA 0x1E5DD026150  size 32
// name sub_1E5DD026150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD026150(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) = a3 != 0 ? 3 : 0;
  *(_DWORD *)(a1 + 332) &= ~0x40u;
  return sub_1E5DCFF9BF0(a1, 0);
}

