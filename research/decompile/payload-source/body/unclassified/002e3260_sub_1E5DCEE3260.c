// RVA 0x2e3260  size 69 B  kind function
// class -
// symbol sub_1E5DCEE3260  category unclassified
// body is Hex-Rays output, unmodified: 002e3260.c
// RVA 0x2E3260  EA 0x1E5DCEE3260  size 69
// name sub_1E5DCEE3260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE3260(__int64 a1, __int64 a2, _DWORD *a3)
{
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  std::string::string((_QWORD *)a1, &qword_1E5DD26E600, 0xAu);
  *(_DWORD *)(a1 + 32) = *a3;
  return a1;
}

