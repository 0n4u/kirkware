// RVA 0x8e6f0  size 90 B  kind function
// class -
// symbol sub_1E5DCC8E6F0  category crt-stl
// body is Hex-Rays output, unmodified: 0008e6f0.c
// RVA 0x8E6F0  EA 0x1E5DCC8E6F0  size 90
// name sub_1E5DCC8E6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8E6F0(__int64 a1)
{
  char *v2; // rax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v2 = (char *)operator_new(0x20u);
  *(_QWORD *)a1 = v2;
  *(_QWORD *)(a1 + 16) = 24;
  *(_QWORD *)(a1 + 24) = 31;
  strcpy(v2, "C:/secretservice/configs");
  return a1;
}

