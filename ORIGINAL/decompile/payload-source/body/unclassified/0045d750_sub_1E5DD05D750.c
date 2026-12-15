// RVA 0x45d750  size 287 B  kind function
// class -
// symbol sub_1E5DD05D750  category unclassified
// body is Hex-Rays output, unmodified: 0045d750.c
// RVA 0x45D750  EA 0x1E5DD05D750  size 287
// name sub_1E5DD05D750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D750(void *a1, const void *a2, size_t a3, _QWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF

  v18 = 0;
  memmove(&v18, a2, a3);
  v7 = a4[6];
  v8 = a4[4];
  v9 = a4[2];
  v10 = a4[8];
  v11 = a4[10];
  v12 = a4[5];
  LODWORD(v18) = v11 ^ v10 ^ v9 ^ v8 & v7 ^ v18;
  v13 = v12 & a4[7];
  LODWORD(v8) = HIDWORD(v9) ^ HIDWORD(v7) & HIDWORD(v8);
  v14 = a4[11];
  LODWORD(v8) = HIDWORD(v10) ^ v8;
  v15 = a4[9];
  LODWORD(v12) = HIDWORD(a4[7]) & HIDWORD(v12);
  LODWORD(v8) = HIDWORD(v11) ^ v8;
  v16 = a4[3];
  DWORD1(v18) ^= v8;
  DWORD2(v18) ^= v14 ^ v15 ^ v16 ^ v13;
  HIDWORD(v18) ^= HIDWORD(v14) ^ HIDWORD(v15) ^ HIDWORD(v16) ^ v12;
  memset((char *)&v18 + a3, 0, 16 - a3);
  memmove(a1, &v18, a3);
  return sub_1E5DD05E3F0(a4, &v18);
}

