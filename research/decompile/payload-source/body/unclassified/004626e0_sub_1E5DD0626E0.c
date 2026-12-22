// RVA 0x4626e0  size 163 B  kind function
// class -
// symbol sub_1E5DD0626E0  category unclassified
// body is Hex-Rays output, unmodified: 004626e0.c
// RVA 0x4626E0  EA 0x1E5DD0626E0  size 163
// name sub_1E5DD0626E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0626E0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  int v9; // r11d
  int v10; // r10d
  int v11; // r9d
  int v12; // ecx
  int v13; // r8d
  int v14; // edx
  __int64 result; // rax

  v6 = a2[1] - a3[1];
  v7 = a2[2] - a3[2];
  v8 = a2[3] - a3[3];
  v9 = a2[4] - a3[4];
  v10 = a2[5] - a3[5];
  v11 = a2[6] - a3[6];
  v12 = a2[9] - a3[9];
  v13 = a2[7] - a3[7];
  v14 = a2[8] - a3[8];
  result = (unsigned int)(*a2 - *a3);
  a1[1] = v6;
  a1[2] = v7;
  a1[3] = v8;
  *a1 = result;
  a1[4] = v9;
  a1[5] = v10;
  a1[6] = v11;
  a1[7] = v13;
  a1[8] = v14;
  a1[9] = v12;
  return result;
}

