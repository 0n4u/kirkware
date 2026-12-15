// RVA 0x45d650  size 241 B  kind function
// class -
// symbol sub_1E5DD05D650  category unclassified
// body is Hex-Rays output, unmodified: 0045d650.c
// RVA 0x45D650  EA 0x1E5DD05D650  size 241
// name sub_1E5DD05D650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D650(_DWORD *a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v5; // r8
  __int64 v7; // r11
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // r10d
  __int64 v18; // r8
  _DWORD v20[6]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a3[6];
  v7 = a3[4];
  v8 = a3[2];
  v9 = a3[8];
  v10 = v8 ^ *a2 ^ v7 & v5;
  v11 = a3[10];
  v12 = a3[5];
  v13 = v11 ^ v9 ^ v10;
  LODWORD(v7) = HIDWORD(v8) ^ HIDWORD(v5) & HIDWORD(v7);
  v14 = a3[11];
  LODWORD(v7) = HIDWORD(v9) ^ v7;
  v15 = a3[9];
  LODWORD(v7) = HIDWORD(v11) ^ v7;
  v16 = a3[3];
  LODWORD(v7) = a2[1] ^ v7;
  v17 = v14 ^ v15 ^ v16 ^ a2[2] ^ v12 & a3[7];
  v18 = HIDWORD(a3[7]);
  v20[0] = v13;
  v20[1] = v7;
  v20[2] = v17;
  LODWORD(v12) = a2[3] ^ HIDWORD(v14) ^ HIDWORD(v15) ^ HIDWORD(v16) ^ v18 & HIDWORD(v12);
  a1[3] = v12;
  v20[3] = v12;
  *a1 = v13;
  a1[1] = v7;
  a1[2] = v17;
  return sub_1E5DD05E3F0(a3, v20);
}

