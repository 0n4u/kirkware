// RVA 0x476210  size 463 B  kind function
// class -
// symbol sub_1E5DD076210  category unclassified
// body is Hex-Rays output, unmodified: 00476210.c
// RVA 0x476210  EA 0x1E5DD076210  size 463
// name sub_1E5DD076210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD076210(void *a1, const void *a2, size_t a3, _QWORD *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v25; // [rsp+20h] [rbp-39h] BYREF
  __int128 v26; // [rsp+30h] [rbp-29h] BYREF
  __int128 v27; // [rsp+40h] [rbp-19h] BYREF
  __int128 v28; // [rsp+50h] [rbp-9h]

  v27 = 0;
  v28 = 0;
  memmove(&v27, a2, a3);
  v7 = a4[6];
  v8 = a4[4];
  v9 = a4[2];
  v10 = a4[12];
  v11 = a4[5];
  LODWORD(v27) = v10 ^ v9 ^ v8 & v7 ^ v27;
  v12 = a4[12];
  LODWORD(v8) = HIDWORD(v7) & HIDWORD(v8);
  v13 = a4[7];
  LODWORD(v8) = HIDWORD(v9) ^ v8;
  v14 = a4[13];
  DWORD1(v27) ^= HIDWORD(v10) ^ v8;
  v15 = a4[3];
  DWORD2(v27) ^= v14 ^ v15 ^ v11 & v13;
  v16 = a4[13];
  LODWORD(v11) = HIDWORD(v13) & HIDWORD(v11);
  v17 = a4[14];
  LODWORD(v11) = HIDWORD(v15) ^ v11;
  v18 = a4[10];
  LODWORD(v11) = HIDWORD(v14) ^ v11;
  v19 = a4[4];
  HIDWORD(v27) ^= v11;
  v20 = v18 ^ v19 ^ v28 ^ v12 & v17;
  LODWORD(v12) = HIDWORD(v17) & HIDWORD(v12);
  v21 = a4[15];
  LODWORD(v12) = HIDWORD(v19) ^ v12;
  v22 = a4[11];
  LODWORD(v12) = HIDWORD(v18) ^ v12;
  v23 = a4[5];
  DWORD1(v28) ^= v12;
  LODWORD(v28) = v20;
  DWORD2(v28) ^= v22 ^ v23 ^ v16 & v21;
  HIDWORD(v28) ^= HIDWORD(v22) ^ HIDWORD(v23) ^ HIDWORD(v21) & HIDWORD(v16);
  memset((char *)&v27 + a3, 0, 32 - a3);
  memmove(a1, &v27, a3);
  v25 = v28;
  v26 = v27;
  return sub_1E5DD076DB0(a4, &v26, &v25);
}

