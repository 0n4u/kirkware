// RVA 0x4634c0  size 402 B  kind function
// class -
// symbol sub_1E5DD0634C0  category unclassified
// body is Hex-Rays output, unmodified: 004634c0.c
// RVA 0x4634C0  EA 0x1E5DD0634C0  size 402
// name sub_1E5DD0634C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0634C0(__int64 a1)
{
  unsigned __int8 v1; // dl
  int v3; // edi
  unsigned __int64 v4; // rax
  int v5; // esi
  int v6; // ebx
  int v7; // ebp
  int v8; // r14d
  unsigned __int8 v9; // r11
  char v10; // r10
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // r10
  int v13; // r8d

  v1 = 0;
  LOBYTE(v3) = 0;
  v4 = 0;
  LOBYTE(v5) = 0;
  LOBYTE(v6) = 0;
  LOBYTE(v7) = 0;
  LOBYTE(v8) = 0;
  v9 = 0;
  do
  {
    v10 = *(_BYTE *)(a1 + v4);
    v8 = (unsigned __int8)(v8 | byte_1E5DD1C95E0[v4] ^ v10);
    v7 = (unsigned __int8)(v7 | byte_1E5DD1C95E0[v4 + 32] ^ v10);
    v5 = (unsigned __int8)(v5 | byte_1E5DD1C95E0[v4 + 64] ^ v10);
    v3 = (unsigned __int8)(v3 | byte_1E5DD1C95E0[v4 + 96] ^ v10);
    v6 = (unsigned __int8)(v6 | byte_1E5DD1C95E0[v4 + 128] ^ v10);
    v11 = v9 | byte_1E5DD1C95E0[v4 + 160] ^ v10;
    v12 = v1 | byte_1E5DD1C95E0[v4 + 192] ^ v10;
    v9 = v11;
    ++v4;
    v1 = v12;
  }
  while ( v4 < 0x1F );
  v13 = *(_BYTE *)(v4 + a1) & 0x7F;
  return ((((v11 | v13 ^ byte_1E5DD1C95E0[v4 + 160]) - 1)
         | ((v12 | v13 ^ byte_1E5DD1C95E0[v4 + 192]) - 1)
         | ((v8 | v13 ^ byte_1E5DD1C95E0[v4]) - 1)
         | ((v7 | v13 ^ byte_1E5DD1C95E0[v4 + 32]) - 1)
         | ((v5 | v13 ^ byte_1E5DD1C95E0[v4 + 64]) - 1)
         | ((v3 | v13 ^ byte_1E5DD1C95E0[v4 + 96]) - 1)
         | ((v6 | v13 ^ (unsigned int)byte_1E5DD1C95E0[v4 + 128]) - 1)) >> 8)
       & 1;
}

