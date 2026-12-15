// RVA 0x535470  size 640 B  kind function
// class -
// symbol sub_1E5DD135470  category unclassified
// body is Hex-Rays output, unmodified: 00535470.c
// RVA 0x535470  EA 0x1E5DD135470  size 640
// name sub_1E5DD135470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD135470(unsigned __int32 *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  unsigned int v6; // r11d
  unsigned int v7; // r9d
  unsigned int v8; // ebx
  int v9; // esi
  unsigned int v10; // r15d
  int v11; // ebp
  unsigned int v12; // edi
  int v13; // r8d
  unsigned int v14; // r14d
  int v15; // edx
  int v16; // r11d
  __int64 v17; // rax
  unsigned int v18; // ebx
  int v19; // r11d
  int v20; // r10d
  unsigned __int32 v21; // r15d
  unsigned __int32 v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r14d
  __int64 result; // rax

  v4 = a3[2] ^ a2[2];
  v6 = a3[1] ^ a2[1];
  v7 = a3[3] ^ a2[3];
  v8 = *a3 ^ *a2;
  v9 = byte_1E5DD217A30[BYTE1(v4) + 768]
     ^ ((byte_1E5DD217A30[BYTE2(v4)] ^ (byte_1E5DD217A30[((unsigned __int64)v4 >> 24) + 256] << 8)) << 8);
  v10 = (v9 << 8) ^ byte_1E5DD217A30[(unsigned __int8)v4 + 512];
  v11 = byte_1E5DD217A30[BYTE2(v7)] ^ (byte_1E5DD217A30[((unsigned __int64)v7 >> 24) + 256] << 8);
  v12 = byte_1E5DD217A30[(unsigned __int8)v7 + 512] ^ (((v11 << 8) ^ byte_1E5DD217A30[BYTE1(v7) + 768]) << 8);
  v13 = byte_1E5DD217A30[BYTE2(v6)] ^ (byte_1E5DD217A30[((unsigned __int64)v6 >> 24) + 256] << 8);
  v14 = byte_1E5DD217A30[(unsigned __int8)v6 + 512] ^ (((v13 << 8) ^ byte_1E5DD217A30[BYTE1(v6) + 768]) << 8);
  v15 = byte_1E5DD217A30[BYTE2(v8)] ^ (byte_1E5DD217A30[((unsigned __int64)v8 >> 24) + 256] << 8);
  v16 = (v15 << 8) ^ byte_1E5DD217A30[BYTE1(v8) + 768];
  v17 = (unsigned __int8)v8;
  v18 = v9 & 0xFF00FF ^ ((v10 & 0xFFFF00FF) << 8);
  v19 = byte_1E5DD217A30[v17 + 512] ^ (v16 << 8);
  LODWORD(v17) = v15 ^ (v19 << 16);
  v20 = v13 ^ (v14 << 16);
  v21 = v11 ^ (v12 << 16) ^ _byteswap_ulong(v10);
  v22 = _byteswap_ulong(v12);
  v23 = v22 ^ v17 ^ (((v18 ^ v14) & 0xFFFF00FF) << 8) ^ ((v18 ^ v14) >> 8) & 0xFF00FF;
  v24 = v17 ^ _byteswap_ulong(v14);
  *a1 = v20
      ^ *a4
      ^ (((v23 ^ (v21 << 16) ^ HIWORD(v21)) & 0xFFFF00FF) << 8)
      ^ ((v23 ^ (v21 << 16) ^ HIWORD(v21)) >> 8)
      & 0xFF00FF;
  a1[1] = a4[1] ^ v23 ^ v21 ^ v19;
  result = v23 << 16;
  a1[2] = v22 ^ a4[2] ^ result ^ HIWORD(v23) ^ _byteswap_ulong(v24);
  a1[3] = v18 ^ v24 ^ a4[3] ^ _byteswap_ulong(v23);
  return result;
}

