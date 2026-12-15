// RVA 0x3d78c0  size 86 B  kind function
// class -
// symbol sub_1E5DCFD78C0  category unclassified
// body is Hex-Rays output, unmodified: 003d78c0.c
// RVA 0x3D78C0  EA 0x1E5DCFD78C0  size 86
// name sub_1E5DCFD78C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD78C0(_DWORD *a1)
{
  int v1; // r8d
  int v2; // edx
  int v3; // r9d
  int v4; // r8d
  int v5; // edx
  int v6; // eax
  int v7; // r8d
  __int64 result; // rax

  v1 = a1[4];
  v2 = a1[5];
  v3 = a1[2] + *a1;
  a1[8] = v1;
  v4 = a1[2] + v1;
  a1[9] = v2;
  v5 = a1[3] + v2;
  a1[6] = v4 >> 1;
  v6 = v4 + v3;
  v7 = a1[3] + a1[1];
  a1[4] = v6 >> 2;
  a1[7] = v5 >> 1;
  result = (unsigned int)((v5 + v7) >> 2);
  a1[5] = result;
  a1[2] = v3 >> 1;
  a1[3] = v7 >> 1;
  return result;
}

