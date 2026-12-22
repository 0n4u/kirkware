// RVA 0x1123f0  size 148 B  kind function
// class -
// symbol sub_1E5DCD123F0  category unclassified
// body is Hex-Rays output, unmodified: 001123f0.c
// RVA 0x1123F0  EA 0x1E5DCD123F0  size 148
// name sub_1E5DCD123F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD123F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  LPCRITICAL_SECTION *v5; // rbx

  v3 = *(_QWORD *)(a1 + 296);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = *(LPCRITICAL_SECTION **)(v3 + 16);
  *(_QWORD *)a2 = sub_1E5DCD0E510(*v5, (__int64)v5);
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = -1;
  *(_QWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 104) = off_1E5DD2676A8;
  *(_QWORD *)(a2 + 88) = off_1E5DD2678D8;
  *(_QWORD *)(a2 + 72) = v5;
  *(_QWORD *)(a2 + 96) = a2 + 64;
  *(_QWORD *)(a2 + 112) = off_1E5DD267240;
  *(_QWORD *)(a2 + 8) = 0;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 120) = v4;
  return a2;
}

