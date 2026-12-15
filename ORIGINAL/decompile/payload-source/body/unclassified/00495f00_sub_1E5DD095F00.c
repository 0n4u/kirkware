// RVA 0x495f00  size 218 B  kind function
// class -
// symbol sub_1E5DD095F00  category unclassified
// body is Hex-Rays output, unmodified: 00495f00.c
// RVA 0x495F00  EA 0x1E5DD095F00  size 218
// name sub_1E5DD095F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD095F00(unsigned int *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // edx
  unsigned int v5; // ecx
  bool v6; // cc
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 result; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-20h]
  unsigned int v13; // [rsp+4Ch] [rbp-1Ch]
  __int64 v14; // [rsp+50h] [rbp-18h]
  unsigned int v15; // [rsp+58h] [rbp-10h]

  v2 = a1[5];
  if ( v2 > 4 )
    return -1;
  v3 = a1[6];
  if ( v3 > 4 || v2 + v3 > 4 || a1[7] > 4 || a1[9] - 2 > 0x10F || a1[8] - 1 > 1 )
    return -1;
  v4 = a1[10];
  v5 = v4 & 0xF;
  v6 = v5 <= a1[9];
  v11[1] = *a1;
  if ( v6 )
    v5 = a1[9];
  v11[4] = v5;
  v7 = a1[11];
  v11[0] = 4096;
  v11[2] = 4097;
  v11[3] = 273;
  v13 = v7;
  v8 = *((_QWORD *)a1 + 1);
  v12 = v4;
  v14 = v8;
  v15 = a1[4];
  v9 = sub_1E5DD0987F0(v11);
  result = v9 + 249552;
  if ( v9 == -1 )
    return -1;
  return result;
}

