// RVA 0x523830  size 55 B  kind function
// class -
// symbol sub_1E5DD123830  category unclassified
// body is Hex-Rays output, unmodified: 00523830.c
// RVA 0x523830  EA 0x1E5DD123830  size 55
// name sub_1E5DD123830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD123830(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  result = *(unsigned int *)(a2 + 88);
  *(_DWORD *)(a1 + 88) = result;
  return result;
}

