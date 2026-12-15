// RVA 0x45d870  size 275 B  kind function
// class -
// symbol sub_1E5DD05D870  category unclassified
// body is Hex-Rays output, unmodified: 0045d870.c
// RVA 0x45D870  EA 0x1E5DD05D870  size 275
// name sub_1E5DD05D870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D870(_DWORD *a1, int *a2, _QWORD *a3)
{
  int v3; // edi
  int v5; // esi
  int v7; // ebp
  int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // r10d
  __int64 v20; // r8
  _DWORD v22[10]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v5 = a2[1];
  v7 = a2[2];
  v8 = a2[3];
  v9 = a3[6];
  v10 = a3[4];
  v11 = a3[2];
  v12 = a3[8];
  v13 = a3[10];
  v14 = a3[5];
  v15 = v13 ^ v12 ^ v11 ^ v3 ^ v10 & v9;
  LODWORD(v10) = HIDWORD(v11) ^ HIDWORD(v9) & HIDWORD(v10);
  v16 = a3[11];
  LODWORD(v10) = HIDWORD(v12) ^ v10;
  v17 = a3[9];
  LODWORD(v10) = HIDWORD(v13) ^ v10;
  v18 = a3[3];
  v19 = v14 & a3[7];
  v20 = HIDWORD(a3[7]);
  *a1 = v15;
  v22[0] = v3;
  v22[1] = v5;
  v22[2] = v7;
  v22[3] = v8;
  a1[1] = v5 ^ v10;
  a1[2] = v16 ^ v17 ^ v18 ^ v7 ^ v19;
  a1[3] = v8 ^ HIDWORD(v16) ^ HIDWORD(v17) ^ HIDWORD(v18) ^ v20 & HIDWORD(v14);
  return sub_1E5DD05E3F0(a3, v22);
}

