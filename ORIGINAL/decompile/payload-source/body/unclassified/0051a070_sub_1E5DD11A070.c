// RVA 0x51a070  size 84 B  kind function
// class -
// symbol sub_1E5DD11A070  category unclassified
// body is Hex-Rays output, unmodified: 0051a070.c
// RVA 0x51A070  EA 0x1E5DD11A070  size 84
// name sub_1E5DD11A070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A070(_DWORD *a1, unsigned int *a2)
{
  __int64 v3; // r8
  _DWORD *v4; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // edx

  sub_1E5DD119BF0(a1, a2);
  v3 = 0;
  v4 = a1 + 31;
  do
  {
    v5 = *(v4 - 1);
    v4 -= 2;
    v6 = a1[v3];
    a1[v3] = v5;
    v4[1] = v6;
    v7 = a1[v3 + 1];
    a1[v3 + 1] = v4[2];
    v3 += 2;
    v4[2] = v7;
  }
  while ( v3 < 16 );
  return 0;
}

