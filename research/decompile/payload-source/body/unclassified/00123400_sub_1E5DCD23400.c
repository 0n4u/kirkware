// RVA 0x123400  size 115 B  kind function
// class -
// symbol sub_1E5DCD23400  category unclassified
// body is Hex-Rays output, unmodified: 00123400.c
// RVA 0x123400  EA 0x1E5DCD23400  size 115
// name sub_1E5DCD23400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD23400(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r8

  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 32);
  v5 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 24) = v5;
  *(_QWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  sub_1E5DCD20070((_QWORD *)(a1 + 80), (_QWORD *)(a2 + 80));
  return a1;
}

