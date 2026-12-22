// RVA 0x4609b0  size 189 B  kind function
// class -
// symbol sub_1E5DD0609B0  category unclassified
// body is Hex-Rays output, unmodified: 004609b0.c
// RVA 0x4609B0  EA 0x1E5DD0609B0  size 189
// name sub_1E5DD0609B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0609B0(unsigned int *a1, _DWORD *a2, int a3)
{
  unsigned int v3; // ebp
  int v5; // eax
  int v6; // ebx
  int v7; // r8d
  int v8; // esi
  int v9; // edi
  int v10; // r11d
  int v11; // r10d
  int v12; // r9d
  int v13; // edx
  int v14; // ecx
  __int64 result; // rax

  v3 = *a1;
  v5 = -a3;
  v6 = -a3 & (a2[3] ^ a1[3]);
  v7 = -a3 & (a2[7] ^ a1[7]);
  v8 = v5 & (a2[1] ^ a1[1]);
  v9 = v5 & (a2[2] ^ a1[2]);
  v10 = v5 & (a2[4] ^ a1[4]);
  v11 = v5 & (a2[5] ^ a1[5]);
  v12 = v5 & (a2[6] ^ a1[6]);
  v13 = v5 & (a2[8] ^ a1[8]);
  v14 = v5 & (a2[9] ^ a1[9]);
  result = v3 ^ v5 & (*a2 ^ v3);
  a1[3] ^= v6;
  a1[1] ^= v8;
  a1[2] ^= v9;
  a1[4] ^= v10;
  a1[5] ^= v11;
  a1[6] ^= v12;
  a1[7] ^= v7;
  a1[8] ^= v13;
  a1[9] ^= v14;
  *a1 = result;
  return result;
}

