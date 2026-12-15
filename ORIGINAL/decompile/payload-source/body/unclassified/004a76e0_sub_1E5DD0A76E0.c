// RVA 0x4a76e0  size 202 B  kind function
// class -
// symbol sub_1E5DD0A76E0  category unclassified
// body is Hex-Rays output, unmodified: 004a76e0.c
// RVA 0x4A76E0  EA 0x1E5DD0A76E0  size 202
// name sub_1E5DD0A76E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A76E0(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v4 = (__int64 *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  v5 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v5 = v5;
  *(_QWORD *)(v5 + 8) = v5;
  *(_QWORD *)(v5 + 16) = v5;
  *(_WORD *)(v5 + 24) = 257;
  *v4 = v5;
  *v4 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = v5;
  v6 = v4[1];
  v4[1] = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = v6;
  *(_OWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 15;
  *(_BYTE *)(a2 + 48) = 0;
  return a1;
}

