// RVA 0x1ad0c0  size 77 B  kind function
// class -
// symbol sub_1E5DCDAD0C0  category unclassified
// body is Hex-Rays output, unmodified: 001ad0c0.c
// RVA 0x1AD0C0  EA 0x1E5DCDAD0C0  size 77
// name sub_1E5DCDAD0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD0C0(__int64 a1, __int16 *a2)
{
  __int64 v3; // rbx

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v3 = *a2;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 5;
  *(_QWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

