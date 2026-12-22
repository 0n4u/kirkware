// RVA 0x476080  size 386 B  kind function
// class -
// symbol sub_1E5DD076080  category unclassified
// body is Hex-Rays output, unmodified: 00476080.c
// RVA 0x476080  EA 0x1E5DD076080  size 386
// name sub_1E5DD076080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD076080(_DWORD *a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // r10
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r11d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r9d
  _DWORD v24[4]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v25[10]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3[4];
  v6 = a3[2];
  v7 = a3[12];
  v8 = a3[5];
  v10 = v7;
  v11 = v7 ^ v6 ^ *a2 ^ v3 & a3[6];
  LODWORD(v3) = HIDWORD(v6) ^ HIDWORD(a3[6]) & HIDWORD(v3);
  v12 = a3[13];
  LODWORD(v3) = HIDWORD(v7) ^ v3;
  v13 = a3[3];
  LODWORD(v3) = a2[1] ^ v3;
  v14 = v12 ^ v13 ^ a2[2] ^ v8 & a3[7];
  LODWORD(v8) = HIDWORD(v13) ^ HIDWORD(a3[7]) & HIDWORD(v8);
  v15 = a3[10];
  LODWORD(v8) = HIDWORD(v12) ^ v8;
  v16 = a3[4];
  LODWORD(v8) = a2[3] ^ v8;
  v17 = v15 ^ v16 ^ a2[4] ^ v10 & a3[14];
  v18 = a3[15];
  LODWORD(v10) = HIDWORD(v16) ^ HIDWORD(a3[14]) & HIDWORD(v10);
  v19 = a3[13];
  v20 = a3[11];
  LODWORD(v10) = HIDWORD(v15) ^ v10;
  v21 = a3[5];
  LODWORD(v10) = a2[5] ^ v10;
  v22 = v20 ^ v21 ^ a2[6] ^ v19 & v18;
  v24[0] = v17;
  LODWORD(v19) = a2[7] ^ HIDWORD(v20) ^ HIDWORD(v21) ^ HIDWORD(v18) & HIDWORD(v19);
  *a1 = v11;
  a1[1] = v3;
  a1[2] = v14;
  a1[3] = v8;
  a1[4] = v17;
  a1[5] = v10;
  a1[6] = v22;
  a1[7] = v19;
  v24[1] = v10;
  v24[3] = v19;
  v24[2] = v22;
  v25[0] = v11;
  v25[1] = v3;
  v25[2] = v14;
  v25[3] = v8;
  return sub_1E5DD076DB0(a3, v25, v24);
}

