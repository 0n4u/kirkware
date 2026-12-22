// RVA 0x5262f0  size 63 B  kind function
// class -
// symbol sub_1E5DD1262F0  category unclassified
// body is Hex-Rays output, unmodified: 005262f0.c
// RVA 0x5262F0  EA 0x1E5DD1262F0  size 63
// name sub_1E5DD1262F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1262F0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  result = *(unsigned int *)(a2 + 104);
  *(_DWORD *)(a1 + 104) = result;
  return result;
}

