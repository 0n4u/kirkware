// RVA 0x460850  size 333 B  kind function
// class -
// symbol sub_1E5DD060850  category unclassified
// body is Hex-Rays output, unmodified: 00460850.c
// RVA 0x460850  EA 0x1E5DD060850  size 333
// name sub_1E5DD060850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD060850(_DWORD *a1, int *a2, _DWORD *a3)
{
  _BYTE *v3; // rbp
  int v4; // r9d
  int v6; // r11d
  int v7; // ebx
  int v8; // r10d
  int *v10; // rax
  int v11; // ecx
  int v12; // edx
  int v13; // r8d
  __m128i v14; // xmm1
  char v16; // [rsp+70h] [rbp+0h] BYREF

  v3 = (_BYTE *)((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL);
  v4 = a2[3];
  v6 = a2[1];
  v7 = a2[2];
  v8 = *a2;
  v3[128] = BYTE1(v6);
  v3[195] = v4;
  v3[129] = BYTE1(v7);
  v3[130] = BYTE1(v4);
  v3[131] = BYTE1(v8);
  v3[64] = BYTE2(v7);
  v3[65] = BYTE2(v4);
  v3[66] = BYTE2(v8);
  v3[67] = BYTE2(v6);
  v3[192] = v8;
  v3[193] = v6;
  v3[194] = v7;
  *v3 = HIBYTE(v4);
  v3[1] = HIBYTE(v8);
  v3[2] = HIBYTE(v6);
  v3[3] = HIBYTE(v7);
  v10 = sub_1E5DD0604D0(
          ((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 256,
          (char *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 192),
          (char *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 128),
          (char *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL) + 64),
          (char *)((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFC0uLL));
  v11 = a3[1];
  v12 = a3[2];
  v13 = a3[3];
  v14 = *(__m128i *)v10;
  *a1 = *a3 ^ *(_OWORD *)v10;
  a1[1] = v14.m128i_i32[1] ^ v11;
  a1[2] = _mm_srli_si128(v14, 8).m128i_u32[0] ^ v12;
  a1[3] = v14.m128i_i32[3] ^ v13;
  return a1;
}

